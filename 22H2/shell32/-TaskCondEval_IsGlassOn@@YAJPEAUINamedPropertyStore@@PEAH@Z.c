/*
 * XREFs of ?TaskCondEval_IsGlassOn@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802F9E70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall TaskCondEval_IsGlassOn(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // eax
  int v4; // ecx
  int pvParam; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+24h] [rbp-24h]

  pvParam = 16;
  v3 = SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0);
  v4 = 0;
  if ( !v3 || (v7 & 1) == 0 )
    v4 = 1;
  *a2 = v4;
  return 0LL;
}
