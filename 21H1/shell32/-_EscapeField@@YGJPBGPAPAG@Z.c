/*
 * XREFs of ?_EscapeField@@YGJPBGPAPAG@Z @ 0x69B433DE
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z @ 0x69B42C46 (-SHGetParsingNameFromPropertyStore@@YGJPBGPAUINamedPropertyStore@@PAPAG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __fastcall _EscapeField(const WCHAR *a1, LPWSTR *a2)
{
  int v2; // eax
  int v3; // ecx
  int v4; // edi
  int v5; // esi
  char *v6; // ebx
  PCWSTR v7; // eax
  unsigned __int16 *v8; // esi
  PWSTR v9; // eax
  unsigned __int16 *v10; // eax
  WCHAR *v11; // edi
  const unsigned __int16 *v13; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-1Ch]
  unsigned int v16; // [esp+10h] [ebp-10h]
  unsigned int v17; // [esp+14h] [ebp-Ch] BYREF
  PCWSTR psz; // [esp+18h] [ebp-8h]
  LPCWSTR v19; // [esp+1Ch] [ebp-4h] BYREF

  psz = a1;
  *a2 = 0;
  v2 = lstrlenW(a1);
  if ( ULongLongToULong(3LL * (unsigned int)v2, &v17) < 0 )
    return -2147024809;
  v4 = v17 + 1;
  if ( v17 + 1 > 0x20000 )
    return -2147024809;
  v19 = 0;
  v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v3, 64, v17 + 1, &v19);
  if ( v5 >= 0 )
  {
    v6 = (char *)v19;
    *v19 = 0;
    v7 = psz;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !*v7 )
        {
LABEL_23:
          v11 = (WCHAR *)v19;
          if ( v5 >= 0 )
            v5 = SHStrDupW(v19, a2);
LABEL_26:
          LocalFree(v11);
          return v5;
        }
        v8 = (unsigned __int16 *)psz;
        v9 = StrPBrkW(psz, L":;\\=%&");
        v17 = (unsigned int)v9;
        if ( !v9 )
        {
          v5 = StringCchCopyW(v4, v6, v8, (unsigned int)v13, v14);
          goto LABEL_23;
        }
        v16 = v9 - v8;
        v5 = StringCchCopyNW(v8, v16, v13, (unsigned int)v14);
        if ( v5 < 0 )
          goto LABEL_25;
        v4 -= v16;
        v6 += 2 * v16;
        if ( *(_WORD *)v17 != 37 )
          break;
        v10 = L"%25";
LABEL_20:
        v5 = StringCchCopyW(v4, v6, v10, (unsigned int)v13, v14);
        if ( v5 < 0 )
        {
LABEL_25:
          v11 = (WCHAR *)v19;
          goto LABEL_26;
        }
        v6 += 6;
        v4 -= 3;
        v7 = (PCWSTR)(v17 + 2);
        psz = (PCWSTR)(v17 + 2);
      }
      switch ( *(_WORD *)v17 )
      {
        case '&':
          v10 = L"%26";
          goto LABEL_20;
        case ':':
          v10 = L"%3A";
          goto LABEL_20;
        case ';':
          v10 = L"%3B";
          goto LABEL_20;
        case '=':
          v10 = L"%3D";
          goto LABEL_20;
      }
      v7 = psz;
      if ( *(_WORD *)v17 == 92 )
      {
        v10 = L"%5C";
        goto LABEL_20;
      }
    }
  }
  return v5;
}
