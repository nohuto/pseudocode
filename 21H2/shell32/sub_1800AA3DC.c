/*
 * XREFs of sub_1800AA3DC @ 0x1800AA3DC
 * Callers:
 *     sub_1800A9D58 @ 0x1800A9D58 (sub_1800A9D58.c)
 *     sub_1800AA768 @ 0x1800AA768 (sub_1800AA768.c)
 *     sub_1802004B8 @ 0x1802004B8 (sub_1802004B8.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     sub_18005EB1C @ 0x18005EB1C (sub_18005EB1C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AA5D8 @ 0x1800AA5D8 (sub_1800AA5D8.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800B8314 @ 0x1800B8314 (sub_1800B8314.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FF498 @ 0x1801FF498 (sub_1801FF498.c)
 *     sub_18020084C @ 0x18020084C (sub_18020084C.c)
 *     sub_180202DD4 @ 0x180202DD4 (sub_180202DD4.c)
 */

// Hidden C++ exception states: #wind=7
__int64 *__fastcall sub_1800AA3DC(__int64 a1, __int64 *a2, int a3)
{
  const WCHAR **v6; // r12
  const WCHAR *v7; // rdi
  UINT nScheme; // r15d
  LPWSTR ExtensionW; // rbx
  __int64 v10; // rsi
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  bool v16; // zf
  unsigned __int64 v17; // rsi
  WCHAR *v18; // rbx
  WCHAR *v19; // rdx
  HANDLE CurrentProcess; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPBC v23; // [rsp+38h] [rbp-C8h] BYREF
  PARSEDURLW ppu; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v25[624]; // [rsp+70h] [rbp-90h] BYREF

  v23 = 0LL;
  *a2 = 0LL;
  v6 = (const WCHAR **)(a1 + 248);
  v7 = &pszStart;
  if ( *(_QWORD *)(a1 + 248) )
    v7 = *v6;
  if ( v7 && (ppu.cbSize = 40, ParseURLW(v7, &ppu) >= 0) )
    nScheme = ppu.nScheme;
  else
    nScheme = -1;
  if ( !a3 && !*(_DWORD *)(a1 + 192) && !*(_DWORD *)(a1 + 188) && !PathIsRootW(v7) && (unsigned int)sub_18005EB1C(v7) )
  {
    ExtensionW = PathFindExtensionW(v7);
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( v7[v11] );
    if ( v7[v11 - 1] != 92 || (v16 = !PathIsRelativeW(v7), v12 = 1, !v16) )
      v12 = 0;
    if ( *ExtensionW || v12 )
    {
      if ( (int)GetFindDataForPath(v7, 1LL, v25) >= 0 )
      {
        sub_180018090((__int64 *)&v23);
        sub_18004F828(0LL, (__int64)v25, &v23);
      }
    }
    else
    {
      do
        ++v10;
      while ( v7[v10] );
      v17 = v10 + 5;
      sub_180098770(&pv, 0LL, v17);
      v18 = (WCHAR *)pv;
      if ( pv )
      {
        sub_180092E30(pv, v17, (__int64)v7);
        if ( (unsigned int)sub_18020084C(v18) )
        {
          v19 = v18;
          v18 = 0LL;
          pv = 0LL;
          sub_1800AF488(v6, v19);
          sub_180018090((__int64 *)&v23);
          sub_18004F828(0LL, (__int64)v25, &v23);
        }
      }
      if ( v18 )
        CoTaskMemFree(v18);
    }
  }
  sub_180018090(a2);
  sub_1800AA5D8(v23, &off_1805BF830, 3LL, a2, 1, a2);
  if ( nScheme == 2 || nScheme == 11 )
  {
    LODWORD(pv) = 0;
    CurrentProcess = GetCurrentProcess();
    if ( (int)AssocShouldProcessUseAppToAppLaunching(CurrentProcess, &pv) >= 0 && (_DWORD)pv )
      sub_1801FF498(*a2);
    else
      sub_180202DD4(&unk_180704108, 0LL);
  }
  if ( *a2 && (int)sub_1800B8314(*a2, v13, v14, &pv) >= 0 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
  sub_180018090((__int64 *)&v23);
  return a2;
}
