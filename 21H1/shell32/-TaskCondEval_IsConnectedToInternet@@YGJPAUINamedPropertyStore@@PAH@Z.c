/*
 * XREFs of ?TaskCondEval_IsConnectedToInternet@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x698A88D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall TaskCondEval_IsConnectedToInternet(struct INamedPropertyStore *a1, int *a2)
{
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  unsigned int v4[4]; // [esp+14h] [ebp-14h] BYREF
  int v5; // [esp+24h] [ebp-4h]

  ppv = 0;
  *a2 = 0;
  v5 = 0;
  if ( CoCreateInstance(
         &_GUID_dcb00c01_570f_4a9b_8d69_199fdba5723b,
         0,
         0x17u,
         &_GUID_dcb00000_570f_4a9b_8d69_199fdba5723b,
         &ppv) >= 0
    && (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 44))(
         *(_DWORD *)(*(_DWORD *)ppv + 44),
         ppv,
         v4) >= 0 )
  {
    *a2 = LOWORD(v4[0]) == 0xFFFF;
  }
  v5 = 1;
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return 0;
}
