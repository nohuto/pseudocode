/*
 * XREFs of _LoadMUILibraryW@12 @ 0x69CC45F6
 * Callers:
 *     ?GetAggregatedCustomStatePropertyText@@YGJABV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@ABVPropVariant@wil@@AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x69A856C1 (-GetAggregatedCustomStatePropertyText@@YGJABV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@ABV.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     GetCHTLangauge @ 0x69CC409F (GetCHTLangauge.c)
 *     GetInstallLanguage @ 0x69CC40FD (GetInstallLanguage.c)
 *     GetOSType @ 0x69CC41AA (GetOSType.c)
 *     LoadMUIFile @ 0x69CC42B6 (LoadMUIFile.c)
 *     LookupLangID @ 0x69CC431C (LookupLangID.c)
 *     MapMUIFile @ 0x69CC444A (MapMUIFile.c)
 */

HINSTANCE __stdcall LoadMUILibraryW(PCWSTR pszFullModuleName, DWORD dwLangConvention, LANGID LangID)
{
  WCHAR *v3; // edi
  HINSTANCE MUIFile; // esi
  HINSTANCE result; // eax
  HMODULE v6; // ebx
  int UserDefaultUILanguage; // eax
  LANGID SystemDefaultUILanguage; // ax
  bool v9; // zf
  char OSType; // al
  LANGID v12; // [esp+Ch] [ebp-41Ch]
  int InstallLanguage; // [esp+Ch] [ebp-41Ch]
  __int16 v14; // [esp+10h] [ebp-418h]
  LPWSTR FilePart; // [esp+14h] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+18h] [ebp-410h] BYREF
  _BYTE v17[172]; // [esp+220h] [ebp-208h] BYREF
  _WORD v18[86]; // [esp+2CCh] [ebp-15Ch] BYREF
  _BYTE v19[172]; // [esp+378h] [ebp-B0h] BYREF

  v3 = 0;
  FilePart = 0;
  dword_69D47F3C = GetOSType();
  MUIFile = 0;
  result = LoadLibraryExW(L"propsys.dll", 0, dword_69D47F3C & 0x20 | 2);
  v6 = result;
  if ( !result )
    return 0;
  if ( (dword_69D47F3C & 0x20) != 0 )
    return result;
  if ( !SearchPathW(0, L"propsys.dll", 0, 0x104u, Buffer, &FilePart) )
  {
    FreeLibrary(v6);
    return 0;
  }
  if ( FilePart )
  {
    v3 = Buffer;
    *(FilePart - 1) = 0;
  }
  else
  {
    FilePart = Buffer;
  }
  if ( !FindResourceExW(v6, L"MUI", (LPCWSTR)1, 0) )
    goto LABEL_32;
  if ( (dword_69D47F3C & 4) != 0 )
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    v14 = UserDefaultUILanguage;
    if ( (_WORD)UserDefaultUILanguage != 1028 )
      goto LABEL_12;
    for ( UserDefaultUILanguage = (unsigned __int16)GetCHTLangauge(); ; UserDefaultUILanguage = 1028 )
    {
      v14 = UserDefaultUILanguage;
LABEL_12:
      if ( !LookupLangID(UserDefaultUILanguage, v19, (int)v17, v18) )
        break;
      MUIFile = (HINSTANCE)LoadMUIFile((int)v6, (int)v3, (int)v19, (int)FilePart);
      if ( MUIFile )
        goto LABEL_42;
      MUIFile = (HINSTANCE)LoadMUIFile((int)v6, (int)v3, (int)v17, (int)FilePart);
      if ( MUIFile )
        goto LABEL_42;
      if ( v18[0] )
      {
        MUIFile = (HINSTANCE)LoadMUIFile((int)v6, (int)v3, (int)v18, (int)FilePart);
        if ( MUIFile )
          goto LABEL_42;
      }
      if ( v14 != 3076 )
      {
        SystemDefaultUILanguage = GetSystemDefaultUILanguage();
        v12 = SystemDefaultUILanguage;
        if ( SystemDefaultUILanguage != v14 )
        {
          if ( !LookupLangID(SystemDefaultUILanguage, v19, (int)v17, v18) )
            goto LABEL_32;
          MUIFile = (HINSTANCE)LoadMUIFile((int)v6, (int)v3, (int)v19, (int)FilePart);
          if ( MUIFile )
            goto LABEL_42;
          MUIFile = (HINSTANCE)LoadMUIFile((int)v6, (int)v3, (int)v17, (int)FilePart);
          if ( MUIFile )
            goto LABEL_42;
          if ( v18[0] )
          {
            MUIFile = (HINSTANCE)LoadMUIFile((int)v6, (int)v3, (int)v18, (int)FilePart);
            if ( MUIFile )
              goto LABEL_42;
          }
          SystemDefaultUILanguage = v12;
        }
        if ( v14 == 1033 )
          goto LABEL_30;
        v9 = SystemDefaultUILanguage == 1033;
        goto LABEL_28;
      }
    }
  }
  else
  {
    if ( (dword_69D47F3C & 3) == 0 )
      goto LABEL_32;
    InstallLanguage = (unsigned __int16)GetInstallLanguage();
    if ( !LookupLangID(InstallLanguage, v19, (int)v17, v18) )
      goto LABEL_32;
    MUIFile = (HINSTANCE)LoadMUIFile((int)v6, (int)v3, (int)v19, (int)FilePart);
    if ( MUIFile )
      goto LABEL_42;
    MUIFile = (HINSTANCE)LoadMUIFile((int)v6, (int)v3, (int)v17, (int)FilePart);
    if ( MUIFile )
      goto LABEL_42;
    if ( v18[0] )
    {
      MUIFile = (HINSTANCE)LoadMUIFile((int)v6, (int)v3, (int)v18, (int)FilePart);
      if ( MUIFile )
        goto LABEL_42;
    }
    v9 = (_WORD)InstallLanguage == 1033;
LABEL_28:
    if ( !v9 )
    {
      LookupLangID(1033, v19, (int)v17, 0);
      MUIFile = (HINSTANCE)LoadMUIFile((int)v6, (int)v3, (int)v19, (int)FilePart);
      if ( MUIFile )
      {
LABEL_42:
        FreeLibrary(v6);
        return MUIFile;
      }
    }
LABEL_30:
    MUIFile = (HINSTANCE)LoadMUIFile((int)v6, (int)v3, 0, (int)FilePart);
  }
  if ( MUIFile )
    goto LABEL_42;
LABEL_32:
  if ( ((unsigned __int8)v6 & 1) != 0 )
  {
    FreeLibrary(v6);
    if ( (GetOSType() & 0x38) != 0 )
    {
      StringCchPrintfW((va_list)v3, Buffer, 260, L"%s\\%s", v3, FilePart);
      return MapMUIFile(Buffer, 1, 0);
    }
    else
    {
      OSType = GetOSType();
      return LoadLibraryExW(L"propsys.dll", 0, (OSType & 0x26) != 0);
    }
  }
  return v6;
}
