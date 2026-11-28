/*
 * XREFs of ?Init@CEnumHandlers@@QAEHPBG@Z @ 0x69AB838B
 * Callers:
 *     _SHAssocEnumHandlers@12 @ 0x69ABBC80 (_SHAssocEnumHandlers@12.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$EnumeratingEdgeFileAssociation@ABQBG@DefaultAssocTelemetry@@SGXABQBG@Z @ 0x69991102 (--$EnumeratingEdgeFileAssociation@ABQBG@DefaultAssocTelemetry@@SGXABQBG@Z.c)
 *     ?IsBrowserReplacementFeaturePresent@@YG_NXZ @ 0x69991EC4 (-IsBrowserReplacementFeaturePresent@@YG_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6999215C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details.c)
 *     ?Init@CDefaultProgramsMatches@@QAEJPAUHKEY__@@PBG@Z @ 0x69AB826E (-Init@CDefaultProgramsMatches@@QAEJPAUHKEY__@@PBG@Z.c)
 *     ?Init@CMRUEnumHandlers@@QAEHPBG@Z @ 0x69AB8696 (-Init@CMRUEnumHandlers@@QAEHPBG@Z.c)
 *     ?_AddProgidForExt@@YGXPBG@Z @ 0x69ABAB79 (-_AddProgidForExt@@YGXPBG@Z.c)
 */

BOOL __thiscall CEnumHandlers::Init(CEnumHandlers *this, const unsigned __int16 *pszSrch)
{
  HDPA v3; // eax
  PWSTR v4; // eax
  void *v5; // ecx
  PWSTR v6; // esi
  int v7; // ecx
  int v8; // esi
  WCHAR *v9; // edi
  const unsigned __int16 *v11; // [esp+0h] [ebp-24Ch]
  LPCWCH v12; // [esp+Ch] [ebp-240h] BYREF
  BOOL bIgnoreCase; // [esp+10h] [ebp-23Ch]
  PWSTR ppszType; // [esp+14h] [ebp-238h] BYREF
  PERCEIVED ptype; // [esp+18h] [ebp-234h] BYREF
  PERCEIVEDFLAG pflag; // [esp+1Ch] [ebp-230h] BYREF
  _DWORD v17[6]; // [esp+20h] [ebp-22Ch] BYREF
  WCHAR SubKey[262]; // [esp+38h] [ebp-214h] BYREF

  bIgnoreCase = 0;
  v3 = DPA_Create(4);
  *((_DWORD *)this + 179) = v3;
  if ( v3 )
  {
    v4 = StrDupW(pszSrch);
    v5 = (void *)*((_DWORD *)this + 2);
    v6 = v4;
    *((_DWORD *)this + 2) = 0;
    CTContainer_PolicyLocalMem::DestroyMem(v5);
    *((_DWORD *)this + 2) = v6;
    if ( v6 )
    {
      _AddProgidForExt(v11);
      CDefaultProgramsMatches::Init(
        (CEnumHandlers *)((char *)this + 12),
        (unsigned int)this,
        HKEY_LOCAL_MACHINE,
        pszSrch);
      CDefaultProgramsMatches::Init(
        (CEnumHandlers *)((char *)this + 52),
        (unsigned int)this,
        HKEY_CURRENT_USER,
        pszSrch);
      *((_DWORD *)this + 25) = 64;
      StringCchPrintfW((va_list)this, SubKey, 260, L"%s\\OpenWithProgids", pszSrch);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 23);
      *((_DWORD *)this + 28) = 64;
      *((_DWORD *)this + 26) = SHGetShellKeyEx(24577, SubKey, 0, 9);
      *((_DWORD *)this + 161) = CMRUEnumHandlers::Init((CEnumHandlers *)((char *)this + 116), pszSrch);
      StringCchPrintfW((va_list)this, SubKey, 260, L"%s\\OpenWithList", pszSrch);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 162);
      *((_DWORD *)this + 164) = 128;
      if ( AssocGetPerceivedType(pszSrch, &ptype, &pflag, &ppszType) >= 0 )
      {
        StringCchPrintfW((va_list)this, SubKey, 260, L"SystemFileAssociations\\%s\\OpenWithList", ppszType);
        RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 165);
        StringCchPrintfW(
          (va_list)this,
          SubKey,
          260,
          L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
          ppszType,
          L"OpenWithList");
        RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, (PHKEY)this + 168);
        CoTaskMemFree(ppszType);
      }
      *((_DWORD *)this + 167) = 128;
      *((_DWORD *)this + 170) = 128;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"*\\OpenWithProgids", 0, 0x20019u, (PHKEY)this + 171);
      *((_DWORD *)this + 173) = 512;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Applications", 0, 0x20019u, (PHKEY)this + 174);
      *((_DWORD *)this + 176) = 16;
      bIgnoreCase = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetImpl'::`2'::impl,
        1u,
        v7,
        v7);
      if ( IsBrowserReplacementFeaturePresent() )
      {
        v17[0] = L".epub";
        v17[1] = L".htm";
        v17[2] = L".html";
        v17[3] = L".pdf";
        v17[4] = L".svg";
        v17[5] = L".xml";
        v8 = wcslen(pszSrch);
        v9 = (WCHAR *)v17;
        while ( 1 )
        {
          v12 = *(LPCWCH *)v9;
          if ( CompareStringOrdinal(pszSrch, v8, v12, -1, bIgnoreCase) == 2 )
            break;
          v9 += 2;
          if ( v9 == SubKey )
            return bIgnoreCase;
        }
        DefaultAssocTelemetry::EnumeratingEdgeFileAssociation<unsigned short const * const &>((int *)&v12);
      }
    }
  }
  return bIgnoreCase;
}
