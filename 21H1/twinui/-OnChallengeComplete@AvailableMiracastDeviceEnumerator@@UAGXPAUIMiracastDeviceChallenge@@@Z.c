/*
 * XREFs of ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UAGXPAUIMiracastDeviceChallenge@@@Z @ 0x10375410
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4MiracastDeviceChallengeState@@@Z @ 0x10374FA1 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4Miracas.c)
 *     _WPP_SF_SD@24 @ 0x103759DD (_WPP_SF_SD@24_ea_103759DD.c)
 */

void __stdcall AvailableMiracastDeviceEnumerator::OnChallengeComplete(
        AvailableMiracastDeviceEnumerator *this,
        struct IMiracastDeviceChallenge *a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  unsigned __int16 *v5; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v2 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)a2 + 24))(*(_DWORD *)(*(_DWORD *)a2 + 24));
    v3 = (*(int (__thiscall **)(_DWORD, struct IMiracastDeviceChallenge *, int))(*(_DWORD *)a2 + 20))(
           *(_DWORD *)(*(_DWORD *)a2 + 20),
           a2,
           v2);
    WPP_SF_SD(*((_QWORD *)WPP_GLOBAL_Control + 12), v3, (char)a2);
  }
  v4 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)a2 + 24))(*(_DWORD *)(*(_DWORD *)a2 + 24));
  v5 = (unsigned __int16 *)(*(int (__thiscall **)(_DWORD, struct IMiracastDeviceChallenge *, int))(*(_DWORD *)a2 + 20))(
                             *(_DWORD *)(*(_DWORD *)a2 + 20),
                             a2,
                             v4);
  AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete((int)this - 8, v5, (int)a2);
}
