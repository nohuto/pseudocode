/*
 * XREFs of ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AAEXXZ @ 0x10206197
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z @ 0x10205A1A (-RuntimeClassInitialize@CTemplateDownloader@@QAEJPAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG@Z @ 0x102039E8 (-AddTemplateToArray@TemplateDownloadHelpers@@YGJAAVCSimpleCaseInsensitiveOrdinalStringArray@@PBG.c)
 */

void __thiscall CTemplateDownloader::_LoadLocalUpdateableTemplates(CTemplateDownloader *this)
{
  LSTATUS v2; // eax
  bool v3; // sf
  LSTATUS v4; // eax
  bool v5; // sf
  DWORD v6; // esi
  int v7; // eax
  bool v8; // sf
  HKEY v9; // eax
  DWORD pcchValueName; // [esp+Ch] [ebp-218h] BYREF
  DWORD cValues; // [esp+10h] [ebp-214h] BYREF
  HKEY phkResult; // [esp+14h] [ebp-210h] BYREF
  WCHAR pszValueName[260]; // [esp+18h] [ebp-20Ch] BYREF

  phkResult = 0;
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch\\UpdateableLocalTemplates",
         0,
         0x20019u,
         &phkResult);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    v4 = RegQueryInfoKeyW(phkResult, 0, 0, 0, 0, 0, 0, &cValues, 0, 0, 0, 0);
    v5 = v4 < 0;
    if ( v4 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      v6 = 0;
      do
      {
        if ( v6 >= cValues )
          break;
        pcchValueName = 260;
        v7 = SHEnumValueW(phkResult, v6, pszValueName, &pcchValueName, 0, 0, 0);
        v8 = v7 < 0;
        if ( v7 > 0 )
        {
          v7 = (unsigned __int16)v7 | 0x80070000;
          v8 = v7 < 0;
        }
        if ( !v8 )
          v7 = TemplateDownloadHelpers::AddTemplateToArray((_DWORD *)this + 7, (unsigned __int16 *)pszValueName);
        ++v6;
      }
      while ( v7 >= 0 );
    }
  }
  v9 = phkResult;
  phkResult = 0;
  if ( v9 )
    RegCloseKey(v9);
}
