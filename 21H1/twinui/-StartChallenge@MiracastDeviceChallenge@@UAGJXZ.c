/*
 * XREFs of ?StartChallenge@MiracastDeviceChallenge@@UAGJXZ @ 0x103764D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 */

int __stdcall MiracastDeviceChallenge::StartChallenge(MiracastDeviceChallenge *this)
{
  int DeviceInterfaceChallengeContext; // edi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 44));
  if ( *((_DWORD *)this + 17) )
  {
    DeviceInterfaceChallengeContext = -2147483634;
  }
  else
  {
    DeviceInterfaceChallengeContext = DafCreateDeviceInterfaceChallengeContext(*((_DWORD *)this + 7), (char *)this + 72);
    if ( DeviceInterfaceChallengeContext >= 0 )
    {
      DeviceInterfaceChallengeContext = DafChallengeDevicePresence(
                                          *((_DWORD *)this + 18),
                                          MiracastDeviceChallenge::DafChallengeCallback,
                                          this);
      if ( DeviceInterfaceChallengeContext >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_S(
            11,
            (int)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            *((const unsigned __int16 **)this + 7));
        }
        *((_DWORD *)this + 17) = 1;
      }
    }
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return DeviceInterfaceChallengeContext;
}
