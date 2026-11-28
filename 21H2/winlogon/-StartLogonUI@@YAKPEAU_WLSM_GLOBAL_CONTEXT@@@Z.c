/*
 * XREFs of ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400164A0
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     WluiStartup @ 0x1400164E8 (WluiStartup.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001667C (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

__int64 __fastcall StartLogonUI(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 result; // rax
  char v5; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsNoLogonUIMode(a1) )
    return 0LL;
  v3 = *(_QWORD *)a1;
  dword_1400D2790 = 2;
  result = WluiStartup(v2, *(_QWORD *)(v3 + 72), &v5);
  dword_1400D2790 = 0;
  return result;
}
