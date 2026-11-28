/*
 * XREFs of ?GenerateSortKeyForMatching@@YGHPBGHW4SORTKEY_MODIFIER@@PAUtagPROPVARIANT@@@Z @ 0x1030AF27
 * Callers:
 *     ?SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z @ 0x1030F71E (-SortKeyCompareValues@@YGJABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@HPAH@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?GetSystemNormalization@@YGKXZ @ 0x1030C0BB (-GetSystemNormalization@@YGKXZ.c)
 */

int __fastcall GenerateSortKeyForMatching(const WCHAR *a1, int a2, int a3, _DWORD *a4)
{
  int v6; // esi
  int v7; // ebx
  LPWSTR v8; // edi
  int v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-1Ch]
  void **v12; // [esp+4h] [ebp-18h]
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
    v7 = 1;
    CTCoAllocPolicy::Alloc(1, (void *)1, (void **)&lpDestStr, v11, v12);
LABEL_3:
    v8 = lpDestStr;
    goto LABEL_4;
  }
  dwMapFlags = ~(unsigned __int8)GetSystemNormalization() & 2 | 0x8030409;
  v7 = LCMapStringW(0x400u, dwMapFlags, a1, a2, 0, 0);
  if ( v7 <= 0 )
    return 0;
  v6 = 1;
  if ( CTCoAllocPolicy::Alloc(1, (void *)v7, (void **)&lpDestStr, v11, v12) < 0 )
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
