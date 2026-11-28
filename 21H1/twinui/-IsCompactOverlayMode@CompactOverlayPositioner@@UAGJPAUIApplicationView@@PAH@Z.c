/*
 * XREFs of ?IsCompactOverlayMode@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAH@Z @ 0x100B9E70
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100B9D20 (-OnApplicationViewChanged@CompactOverlayManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CompactOverlayPositioner::IsCompactOverlayMode(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        int *a3)
{
  int v3; // ecx
  _DWORD v5[3]; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+1Ch] [ebp-4h]

  v5[0] = 0;
  *a3 = 0;
  v6 = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IApplicationView *, _DWORD *))(*(_DWORD *)a2 + 132))(
         *(_DWORD *)(*(_DWORD *)a2 + 132),
         a2,
         v5) >= 0 )
    *a3 = (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5[0] + 12))(*(_DWORD *)(*(_DWORD *)v5[0] + 12), v5[0]) == 6;
  v6 = -1;
  v3 = v5[0];
  if ( v5[0] )
  {
    v5[0] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return 0;
}
