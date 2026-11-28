/*
 * XREFs of ?SaveSettingsStrings@CSettingsManager@@QAEJPAUIXmlReader@@PBG1@Z @ 0x10213007
 * Callers:
 *     ?DownloadSettingsStrings@CSettingsManager@@QAEJPBG0@Z @ 0x1021253B (-DownloadSettingsStrings@CSettingsManager@@QAEJPBG0@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x102083EE (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

int __thiscall CSettingsManager::SaveSettingsStrings(
        CSettingsManager *this,
        struct IXmlReader *a2,
        const WCHAR *lpValueName,
        const WCHAR *a4)
{
  int v4; // ebx
  int v5; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-14h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-10h]
  int v9; // [esp+Ch] [ebp-8h] BYREF
  BYTE *lpData; // [esp+10h] [ebp-4h] BYREF

  v4 = 0;
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, UINT *), struct IXmlReader *, int *))a2->lpVtbl->GetAttributeCount)(
         a2->lpVtbl->GetAttributeCount,
         a2,
         &v9);
  if ( v5 >= 0 )
  {
    if ( v9 == (a4 != 0) + (lpValueName != 0) )
    {
      lpData = 0;
      if ( lpValueName )
      {
        v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const wchar_t *, _DWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2->lpVtbl->MoveToAttributeByName,
               a2,
               L"title",
               0);
        if ( !v5 )
        {
          v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, BYTE **, _DWORD))a2->lpVtbl->GetValue)(
                 a2->lpVtbl->GetValue,
                 a2,
                 &lpData,
                 0);
          if ( v5 >= 0 )
          {
            SHRegSetString(
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              HKEY_CURRENT_USER,
              lpValueName,
              lpData,
              v7,
              v8);
            v4 = 1;
          }
        }
      }
      if ( a4 )
      {
        v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR, LPCWSTR), struct IXmlReader *, const wchar_t *, _DWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2->lpVtbl->MoveToAttributeByName,
               a2,
               L"url",
               0);
        if ( !v5 )
        {
          v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, BYTE **, _DWORD))a2->lpVtbl->GetValue)(
                 a2->lpVtbl->GetValue,
                 a2,
                 &lpData,
                 0);
          if ( v5 >= 0 )
          {
            SHRegSetString(
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              HKEY_CURRENT_USER,
              a4,
              lpData,
              v7,
              v8);
            ++v4;
          }
        }
      }
    }
    if ( v9 != v4 )
      return -2147467259;
  }
  return v5;
}
