/*
 * XREFs of ?OnDafChallengeComplete@MiracastDeviceChallenge@@AAEXJ@Z @ 0x1037633E
 * Callers:
 *     ?DafChallengeCallback@MiracastDeviceChallenge@@CGXPAXJ@Z @ 0x103762F0 (-DafChallengeCallback@MiracastDeviceChallenge@@CGXPAXJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 *     ?IsDeviceInterfaceEnabled@@YG_NPBG@Z @ 0x1036FD5F (-IsDeviceInterfaceEnabled@@YG_NPBG@Z.c)
 */

void __thiscall MiracastDeviceChallenge::OnDafChallengeComplete(MiracastDeviceChallenge *this, int a2)
{
  int v3; // [esp-4h] [ebp-14h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-4h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      0xCu,
      &WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      *((const unsigned __int16 **)this + 7),
      a2);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 44));
  if ( a2 < 0 )
  {
    v3 = 4;
  }
  else if ( IsDeviceInterfaceEnabled(*((void **)this + 7)) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        13,
        (int)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        *((const unsigned __int16 **)this + 7));
    }
    v3 = 2;
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        14,
        (int)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        *((const unsigned __int16 **)this + 7));
    }
    v3 = 3;
  }
  *((_DWORD *)this + 17) = v3;
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  (*(void (__thiscall **)(_DWORD, _DWORD, MiracastDeviceChallenge *))(**((_DWORD **)this + 10) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 10) + 12),
    *((_DWORD *)this + 10),
    this);
}
