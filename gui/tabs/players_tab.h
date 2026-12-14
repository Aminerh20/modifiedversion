#pragma once
#include "utility.h"

namespace PlayersTab {
	const std::vector<const char*> FAKEROLES = { "Crewmate", "Impostor", "Scientist", "Engineer", "Guardian Angel", "Shapeshifter", "Crewmate Ghost", "Impostor Ghost", "Noisemaker", "Phantom", "Tracker", "Detective", "Viper", "Judge", "Influencer" };
	const std::vector<const char*> GHOSTROLES = { "Guardian Angel", "Crewmate Ghost", "Impostor Ghost", "Influencer" };
	const std::vector<const char*> SHIPVENTS = { "Admin", "Hallway", "Cafeteria", "Electrical", "Upper Engine", "Security", "Medbay", "Weapons", "Lower Reactor", "Lower Engine", "Shields", "Upper Reactor", "Upper Navigation", "Lower Navigation" };
	const std::vector<const char*> HQVENTS = { "Balcony", "Cafeteria", "Reactor", "Laboratory", "Office", "Admin", "Greenhouse", "Medbay", "Decontamination", "Locker Room", "Launchpad" };
	const std::vector<const char*> PBVENTS = { "Security", "Electrical", "O2", "Communications", "Office", "Admin", "Laboratory", "Lava Pool", "Storage", "Right Seismic", "Left Seismic", "Outside Admin" };
	const std::vector<const char*> AIRSHIPVENTS = { "Vault", "Cockpit", "Viewing Deck", "Engine", "Kitchen", "Lower Main Hall", "Upper Main Hall", "Right Gap Room", "Left Gap Room", "Showers", "Records", "Cargo Bay" };
	const std::vector<const char*> FUNGLEVENTS = { "Communications", "Kitchen", "Lookout", "Outside Dorm", "Laboratory", "Jungle (Laboratory)", "Jungle (Greenhouse)", "Splash Zone", "Cafeteria" };
	const std::vector<const char*> COLORS = { "Red", "Blue", "Green", "Pink", "Orange", "Yellow", "Black", "White", "Purple", "Brown", "Cyan", "Lime", "Maroon", "Rose", "Banana", "Gray", "Tan", "Coral", "Fortegreen" };
	const ColorMapping COLOR_NAMES_COLOR[] = {
		{"Red",			    ImColor(0xFF1111C6)}, // 0xAABBGGRR
		{"Blue",			ImColor(0xFFD22E13)},
		{"Green",			ImColor(0xFF2D8011)},
		{"Pink",			ImColor(0xFFBB54EE)},
		{"Orange",			ImColor(0xFF0D7DF0)},
		{"Yellow",			ImColor(0xFF57F6F6)},
		{"Black",			ImColor(0xFF4E473F)},
		{"White",			ImColor(0xFFF1E1D7)},
		{"Purple",			ImColor(0xFFBC2F6B)},
		{"Brown",			ImColor(0xFF1E4971)},
		{"Cyan",			ImColor(0xFFDDFF38)},
		{"Lime",			ImColor(0xFF39F050)},
		{"Maroon",			ImColor(0xFF2E1D5F)},
		{"Rose",			ImColor(0xFFD3C0EC)},
		{"Banana",			ImColor(0xFFA8E7F0)},
		{"Gray",			ImColor(0xFF938575)},
		{"Tan",			    ImColor(0xFF778891)},
		{"Coral",			ImColor(0xFF6464D7)},
		{"Fortegreen",      ImColor(0xFF62A626)},
	};
	void Render();
	void TickProtectionLoop();
	void StopProtectionLoop();
	void ClearProtectionTargets();
	void ReapplyProtectionNow();
	void RenderProtectionControls();
	void StartXpController();
	void StopXpController();
	bool IsXpControllerRunning();
	bool AssignXpControllerRoles();
	int GetXpFarmingDurationSeconds();
	void SetXpFarmingDurationSeconds(int seconds);
	int GetXpDrainRoundsPerMinute();
	void SetXpDrainRoundsPerMinute(int rounds);
	int GetXpDrainBetweenRoundRejoinSeconds();
	void SetXpDrainBetweenRoundRejoinSeconds(int seconds);
	int GetXpFinalRejoinWindowSeconds();
	void SetXpFinalRejoinWindowSeconds(int seconds);
	int GetXpProgressMode();
	void SetXpProgressMode(int mode);
	bool GetXpFarmingConfirmationMode();
	void SetXpFarmingConfirmationMode(bool enabled);
	bool GetXpAllowFourImpostors();
	void SetXpAllowFourImpostors(bool enabled);
	bool GetXpDrainUntilStopMode();
	void SetXpDrainUntilStopMode(bool enabled);
	bool GetXpDrainFarmingPromptMode();
	void SetXpDrainFarmingPromptMode(bool enabled);
	void PauseXpController();
	void ResumeXpController();
	bool IsXpControllerPaused();
	void SaveXpControllerSnapshot();
	bool LoadXpControllerSnapshot();
	void StartXpLevelRecorder();
	void StopXpLevelRecorder();
	bool IsXpLevelRecorderRunning();
	std::string GetXpLevelRecorderStatus();
	void TickXpLevelRecorder();
	void RecordXpLevelSetCall(PlayerControl* player, uint32_t requestedRawLevel, uint32_t forwardedRawLevel, uint32_t previousRawLevel, uint32_t resultingRawLevel);
	void RecordXpLevelRpcRequest(PlayerControl* player, int requestedDisplayLevel, uint32_t rpcRawArgument, bool targetValid, const std::string& source);
	void RecordXpLevelLifecycleEvent(const std::string& event, PlayerControl* player = nullptr, const std::string& details = "");
	void RecordXpReviveLifecycleEvent(PlayerControl* player, const std::string& stage, const std::string& details = "");
	void TickXpController();
	void OnXpControllerGameStarted();
	void OnXpControllerShushAnimation();
	void OnXpControllerProtectedCrewmateKilled(Game::PlayerId killerId, Game::PlayerId victimId);
	void OnShieldBreakAttempt(PlayerControl* killer, PlayerControl* protectedPlayer);
	void ClearShieldBreakCounts();
	void OnXpControllerPlayerLeft(Game::PlayerId playerId);
	bool IsXpFarmingRound();
	bool ConsumeXpFarmingVentEntryPermit(Game::PlayerId playerId);
	void TickXpFarmingRound();
	void PrepareXpFarmingRound();
	void EndXpFarmingRound();
	void OnXpControllerChatSent();
	void OnXpControllerChatMessage(Game::PlayerId playerId, const std::string& message);
	bool ShouldHoldXpDrainMeeting();
	std::string GetXpControllerStatus();
	void TickKillLoop();
	void StopKillLoop();
	void RenderKillControls();
	void OpenSubGroup(const std::string& name);
	bool IsProtectionActiveFor(PlayerControl* pc);
}