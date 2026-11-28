/*
 * XREFs of ?WluipCopyToUnicodeString@@YAGPEAG0PEAU_UNICODE_STRING@@@Z @ 0x140091EC4
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x14000D6FC (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 * Callees:
 *     memcpy_0 @ 0x140048D7E (memcpy_0.c)
 */

__int64 __fastcall WluipCopyToUnicodeString(unsigned __int16 *Src, WCHAR *a2, struct _UNICODE_STRING *a3)
{
  __int64 v3; // rax
  __int64 v5; // r9
  USHORT v6; // ax

  v3 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( Src[v5] );
  a3->Length = 2 * v5;
  do
    ++v3;
  while ( Src[v3] );
  a3->Buffer = a2;
  v6 = 2 * (v3 + 1);
  a3->MaximumLength = v6;
  memcpy_0(a2, Src, v6);
  return a3->MaximumLength;
}
