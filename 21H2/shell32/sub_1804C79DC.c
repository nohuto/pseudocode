/*
 * XREFs of sub_1804C79DC @ 0x1804C79DC
 * Callers:
 *     sub_1804C7840 @ 0x1804C7840 (sub_1804C7840.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804C7AF0 @ 0x1804C7AF0 (sub_1804C7AF0.c)
 */

__int64 __fastcall sub_1804C79DC(__int64 a1, unsigned int a2, WCHAR *a3)
{
  int v3; // esi
  DWORD v7; // edx
  unsigned int v8; // edi
  LSTATUS v9; // eax
  DWORD cchName; // [rsp+40h] [rbp-38h] BYREF

  v3 = 1;
  *a3 = 0;
  do
  {
    v7 = *(_DWORD *)(a1 + 544);
    v8 = 1;
    cchName = 260;
    v9 = RegEnumKeyExW(HKEY_CLASSES_ROOT, v7, a3, &cchName, 0LL, 0LL, 0LL, 0LL);
    ++*(_DWORD *)(a1 + 544);
    if ( v9 != 259 )
    {
      if ( *a3 == 42 )
        continue;
      if ( (a2 & 1) == 0 || *a3 == 46 || !*(_DWORD *)(a1 + 540) )
      {
        if ( (unsigned int)sub_1804C7AF0(a1, a2, a3) )
          continue;
        v8 = 0;
      }
    }
    v3 = 0;
  }
  while ( v3 );
  if ( !*(_DWORD *)(a1 + 540) && !v8 && *a3 == 46 )
    *(_DWORD *)(a1 + 540) = 1;
  return v8;
}
