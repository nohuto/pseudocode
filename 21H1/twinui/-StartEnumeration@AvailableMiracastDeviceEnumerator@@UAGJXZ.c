/*
 * XREFs of ?StartEnumeration@AvailableMiracastDeviceEnumerator@@UAGJXZ @ 0x103758E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

int __stdcall AvailableMiracastDeviceEnumerator::StartEnumeration(AvailableMiracastDeviceEnumerator *this)
{
  int v1; // eax
  int v2; // esi

  v1 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 16) + 28))(
         *(_DWORD *)(**((_DWORD **)this + 16) + 28),
         *((_DWORD *)this + 16));
  v2 = v1;
  if ( v1 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_d(
      14,
      (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      v1);
  }
  return v2;
}
