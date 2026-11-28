/*
 * XREFs of ?GenerateSortKeyForMatching@@YGHPBGHW4SORTKEY_MODIFIER@@PAUtagPROPVARIANT@@@Z @ 0x69A5D8E9
 * Callers:
 *     ?SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x69A60514 (-SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?GetSystemDiacriticSensitivity@@YGHXZ @ 0x69A5DFB7 (-GetSystemDiacriticSensitivity@@YGHXZ.c)
 */

int __fastcall GenerateSortKeyForMatching(const WCHAR *a1, int a2, int a3, _DWORD *a4)
{
  int v6; // esi
  int v7; // ebx
  LPWSTR v8; // edi
  int v9; // ecx
  SIZE_T v11; // [esp-8h] [ebp-24h]
  unsigned int v12; // [esp+0h] [ebp-1Ch]
  void **v13; // [esp+4h] [ebp-18h]
  int dwMapFlags; // [esp+Ch] [ebp-10h]
  LPWSTR lpDestStr; // [esp+18h] [ebp-4h] BYREF

  lpDestStr = 0;
  *a4 = 0;
  a4[1] = 0;
  a4[2] = 0;
  a4[3] = 0;
  if ( a3 == 3 )
  {
    v6 = 1;
    HIDWORD(v11) = &lpDestStr;
    LODWORD(v11) = 1;
    v7 = 1;
    CTCoAllocPolicy::Alloc((IMalloc *)1, 1, v11, v12, v13);
LABEL_3:
    v8 = lpDestStr;
    goto LABEL_4;
  }
  dwMapFlags = GetSystemDiacriticSensitivity() != 0 ? 134415369 : 134415371;
  v7 = LCMapStringW(0x400u, dwMapFlags, a1, a2, 0, 0);
  if ( v7 <= 0 )
    return 0;
  v6 = 1;
  if ( CTCoAllocPolicy::Alloc((IMalloc *)1, 1, __PAIR64__(&lpDestStr, v7), v12, v13) < 0 )
    goto LABEL_3;
  v8 = lpDestStr;
  if ( LCMapStringW(0x400u, dwMapFlags, a1, a2, lpDestStr, v7) )
  {
    if ( a3 == 1 || a3 == 2 )
    {
      v9 = 1;
      if ( v7 > 1 )
      {
        while ( *((_BYTE *)v8 + v9) != 1 )
        {
          if ( ++v9 >= v7 )
            goto LABEL_4;
        }
        *((_BYTE *)v8 + v9 - 1) += a3 == 1 ? -1 : 1;
      }
    }
  }
  else
  {
    v7 = 0;
    CoTaskMemFree(v8);
    v8 = 0;
  }
LABEL_4:
  if ( !v8 )
    return 0;
  *(_WORD *)a4 = 65;
  a4[2] = v7;
  a4[3] = v8;
  return v6;
}
