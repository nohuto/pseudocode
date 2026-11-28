/*
 * XREFs of ?_SaveIconState@CBackPropSheetPage@@IAEJW4tagPropPageOnApply@@@Z @ 0x69C9496F
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UAGJW4tagPropPageOnApply@@@Z @ 0x69C93110 (-OnApply@CBackPropSheetPage@@UAGJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHUpdateRecycleBinIcon@0 @ 0x69969DB0 (_SHUpdateRecycleBinIcon@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IconSetRegValueString@@YGHPBU_GUID@@PBG11@Z @ 0x69C8FE82 (-IconSetRegValueString@@YGHPBU_GUID@@PBG11@Z.c)
 */

int __userpurge CBackPropSheetPage::_SaveIconState@<eax>(va_list a1@<ecx>, const unsigned __int16 *a2@<esi>, int a3)
{
  int v4; // ebx
  va_list v5; // esi
  const WCHAR *ExtensionW; // eax
  int v7; // eax
  const unsigned __int16 *v9; // [esp-4h] [ebp-21Ch]
  unsigned int v10; // [esp-4h] [ebp-21Ch]
  const unsigned __int16 *v11; // [esp+0h] [ebp-218h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-218h]
  unsigned int i; // [esp+8h] [ebp-210h]
  unsigned __int16 v14[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v4 = 0;
  *((_DWORD *)a1 + 1372) = 0;
  if ( *((_DWORD *)a1 + 1357) )
  {
    v9 = a2;
    v5 = a1 + 560;
    for ( i = 0; i < 0x104; i += 52 )
    {
      if ( lstrcmpiW((LPCWSTR)v5, (LPCWSTR)v5 - 262) || *((_DWORD *)v5 + 130) != *((_DWORD *)v5 - 1) )
      {
        ExtensionW = PathFindExtensionW((LPCWSTR)v5);
        v7 = CompareStringOrdinal(ExtensionW, -1, L".ico", -1, 1) == 2
           ? StringCchCopyW(260, (char *)v14, (unsigned __int16 *)v5, (unsigned int)v9, v11)
           : StringCchPrintfW(a1, v14, 260, L"%s,%d", v5, *((_DWORD *)v5 + 130));
        v4 = v7;
        if ( v7 >= 0 )
        {
          IconSetRegValueString(
            *(int *)((char *)&off_6982AA78 + i),
            (const WCHAR *)((char *)&word_6982AA7C + i),
            v14,
            v9,
            v11);
          StringCchCopyW(260, v5 - 524, (unsigned __int16 *)v5, v10, v12);
          *((_DWORD *)v5 - 1) = *((_DWORD *)v5 + 130);
          *((_DWORD *)a1 + 1372) = 1;
        }
      }
      v5 += 1048;
    }
    if ( *((_DWORD *)a1 + 1372) && a3 == 2 )
    {
      *((_DWORD *)a1 + 1372) = 0;
      SHChangeNotify(0x8000000, 0, 0, 0);
      SHUpdateRecycleBinIcon();
    }
  }
  return v4;
}
