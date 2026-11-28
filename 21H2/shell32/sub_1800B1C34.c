/*
 * XREFs of sub_1800B1C34 @ 0x1800B1C34
 * Callers:
 *     sub_1800B20B0 @ 0x1800B20B0 (sub_1800B20B0.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800AE01C @ 0x1800AE01C (sub_1800AE01C.c)
 *     sub_1800B1D20 @ 0x1800B1D20 (sub_1800B1D20.c)
 *     sub_1800B1D6C @ 0x1800B1D6C (sub_1800B1D6C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_1800B1C34()
{
  unsigned int v0; // edi
  HMODULE ModuleHandleW; // rax
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rdx
  void *v5; // rbx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-50h]
  unsigned int v10; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+48h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+58h] [rbp-18h]
  char *v16; // [rsp+60h] [rbp-10h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+8h]

  v0 = 0;
  v10 = 0;
  pv = 0LL;
  ModuleHandleW = GetModuleHandleW(0LL);
  v3 = sub_1800AE01C(v2, ModuleHandleW, (char *)&pv);
  v5 = pv;
  if ( v3 < 0 )
  {
    sub_180121B74(
      retaddr,
      6005LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (unsigned int)v3);
  }
  else
  {
    v12 = 0LL;
    v6 = -1LL;
    v13 = -1;
    v14 = 0LL;
    v15 = -1;
    v16 = 0LL;
    do
      ++v6;
    while ( *((_WORD *)pv + v6) );
    if ( (int)sub_180086AE0(retaddr, v4, (const WCHAR *)pv, v6, v9, &v16) >= 0 )
    {
      sub_1800B1D6C(&v12, v7, &v10);
      v0 = v10;
    }
    sub_1800B1D20(&v12);
  }
  if ( v5 )
    CoTaskMemFree(v5);
  return v0;
}
