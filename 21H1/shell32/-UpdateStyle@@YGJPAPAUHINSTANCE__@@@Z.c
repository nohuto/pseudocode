/*
 * XREFs of ?UpdateStyle@@YGJPAPAUHINSTANCE__@@@Z @ 0x698B1034
 * Callers:
 *     ?DUI_ShellStyleSheet_InitProcess@@YGJXZ @ 0x698B0ED5 (-DUI_ShellStyleSheet_InitProcess@@YGJXZ.c)
 *     ?DUI_ReloadTheme@@YGJPAVElement@DirectUI@@PAUHWND__@@@Z @ 0x698B0F60 (-DUI_ReloadTheme@@YGJPAVElement@DirectUI@@PAUHWND__@@@Z.c)
 * Callees:
 *     _SHLocalStrDupW@8 @ 0x698B23B9 (_SHLocalStrDupW@8.c)
 *     ?DUI_LoadUIFileFromResources@@YGJPAUHINSTANCE__@@IPAPAG@Z @ 0x698B88BE (-DUI_LoadUIFileFromResources@@YGJPAUHINSTANCE__@@IPAPAG@Z.c)
 *     ?GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z @ 0x698CA5D7 (-GetShellStyleHInstance@@YGPAUHINSTANCE__@@PAPAG@Z.c)
 */

int __thiscall UpdateStyle(HMODULE *this)
{
  void *unused; // ebx
  int v3; // esi
  unsigned __int16 **v5; // [esp+0h] [ebp-1Ch]
  unsigned int v6; // [esp+0h] [ebp-1Ch]
  unsigned __int16 **v7; // [esp+4h] [ebp-18h]
  const WCHAR *v8; // [esp+Ch] [ebp-10h]
  struct HINSTANCE__ v9; // [esp+10h] [ebp-Ch] BYREF
  HMODULE hLibModule; // [esp+14h] [ebp-8h]
  LPCWSTR pszStr2; // [esp+18h] [ebp-4h]

  unused = 0;
  if ( this )
    *this = 0;
  hLibModule = GetShellStyleHInstance(v5);
  if ( !hLibModule )
    return -2147024882;
  v3 = 0;
  EnterCriticalSection(&g_csStyle);
  if ( !g_pszCurrentThemePath || StrCmpICW(g_pszCurrentThemePath, pszStr2) )
  {
    v3 = DUI_LoadUIFileFromResources(&v9, v6, v7);
    if ( v3 >= 0 )
    {
      v3 = SHLocalStrDupW(pszStr2);
      if ( v3 < 0 )
      {
        unused = (void *)v9.unused;
      }
      else
      {
        LocalFree((HLOCAL)g_pszCurrentThemePath);
        g_pszCurrentThemePath = v8;
        LocalFree(g_pszStyles);
        g_pszStyles = (HLOCAL)v9.unused;
      }
      LocalFree(unused);
    }
  }
  LeaveCriticalSection(&g_csStyle);
  CoTaskMemFree((LPVOID)pszStr2);
  if ( v3 >= 0 && this )
    *this = hLibModule;
  else
    FreeLibrary(hLibModule);
  return v3;
}
