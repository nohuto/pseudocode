/*
 * XREFs of sub_1800AC8C4 @ 0x1800AC8C4
 * Callers:
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 * Callees:
 *     sub_1800496E0 @ 0x1800496E0 (sub_1800496E0.c)
 *     sub_180068100 @ 0x180068100 (sub_180068100.c)
 *     sub_1800AB38C @ 0x1800AB38C (sub_1800AB38C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool __fastcall sub_1800AC8C4(__int64 a1)
{
  char v2; // bl
  const WCHAR *v3; // rcx
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v5; // rdi
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = 1;
  v8 = 0;
  if ( *(_QWORD *)(a1 + 128) || *(_QWORD *)(a1 + 224) || (unsigned int)sub_1800AB38C() )
    return 0;
  if ( (*(_DWORD *)(a1 + 184) & 0x100) != 0 && !*(_DWORD *)(a1 + 192) )
  {
    v3 = &pszStart;
    if ( *(_QWORD *)(a1 + 248) )
      v3 = *(const WCHAR **)(a1 + 248);
    ExtensionW = PathFindExtensionW(v3);
    v5 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v5) )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v5[v6] );
      v5 += v6 + 1;
      if ( !*v5 )
        goto LABEL_13;
    }
    return 0;
  }
LABEL_13:
  if ( (unsigned int)sub_1800496E0() && (unsigned int)sub_180068100(&v8) )
    return v8 == 0;
  return v2;
}
