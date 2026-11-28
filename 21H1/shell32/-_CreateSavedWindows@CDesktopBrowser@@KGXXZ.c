/*
 * XREFs of ?_CreateSavedWindows@CDesktopBrowser@@KGXXZ @ 0x6996C12D
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILLoadFromStreamEx@8 @ 0x69AAB7F0 (_ILLoadFromStreamEx@8.c)
 *     ?AbortStartup@@YGHXZ @ 0x69C655BE (-AbortStartup@@YGHXZ.c)
 *     ?_IsRestart@@YG_NXZ @ 0x69C6601D (-_IsRestart@@YG_NXZ.c)
 */

void __usercall CDesktopBrowser::_CreateSavedWindows(IStream *a1@<esi>)
{
  HKEY v1; // ebx
  int v2; // esi
  IStream *v3; // eax
  IStream *v4; // edi
  LPITEMIDLIST pidl; // [esp+Ch] [ebp-D0h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-CCh] BYREF
  unsigned int v8[4]; // [esp+14h] [ebp-C8h] BYREF
  unsigned int v9; // [esp+24h] [ebp-B8h] BYREF
  int v10; // [esp+28h] [ebp-B4h] BYREF
  int v11; // [esp+2Ch] [ebp-B0h] BYREF
  unsigned int v12; // [esp+30h] [ebp-ACh] BYREF
  unsigned int v13; // [esp+34h] [ebp-A8h] BYREF
  WCHAR pszValue[80]; // [esp+38h] [ebp-A4h] BYREF

  v1 = (HKEY)SHGetShellKeyEx(1, L"RestartCommands", 0, 196639);
  if ( v1 )
  {
    if ( SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"PersistBrowsers",
           0)
      || _IsRestart() )
    {
      v11 = 0;
      v10 = 4;
      if ( !SHGetValueGoodBootW(v1, 0, L"Count", 0, &v11, &v10) )
      {
        v2 = v11;
        while ( --v2 >= 0 && !AbortStartup() )
        {
          if ( StringCchPrintfW(0, pszValue, 80, L"%d", v2) >= 0 )
          {
            v3 = SHOpenRegStream2W(v1, 0, pszValue, 0);
            v4 = v3;
            if ( v3 )
            {
              if ( ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), IStream *, unsigned int *, int, _DWORD, IStream *))v3->Read)(
                     v3->Read,
                     v3,
                     &v13,
                     2,
                     0,
                     a1) >= 0
                && (_WORD)v13 == 0xFFFF
                && ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), IStream *, unsigned int *, int, _DWORD))v4->Read)(
                     v4->Read,
                     v4,
                     &v12,
                     2,
                     0) >= 0
                && (_WORD)v12 == 0x8003
                && ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), IStream *, unsigned int *, int, _DWORD))v4->Read)(
                     v4->Read,
                     v4,
                     &v9,
                     4,
                     0) >= 0
                && ILLoadFromStreamEx(v4, &pidl) >= 0 )
              {
                if ( ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), IStream *, unsigned int *, int, _DWORD))v4->Read)(
                       v4->Read,
                       v4,
                       v8,
                       16,
                       0) >= 0
                  && CoCreateInstance(&CLSID_ExplorerLauncher, 0, 1u, &_GUID_9b25c299_03b6_4a14_827d_095485d0c022, &ppv) >= 0 )
                {
                  (*(void (__thiscall **)(_DWORD, LPVOID, LPITEMIDLIST, int, unsigned int *, int))(*(_DWORD *)ppv + 16))(
                    *(_DWORD *)(*(_DWORD *)ppv + 16),
                    ppv,
                    pidl,
                    1,
                    v8,
                    10);
                  (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
                }
                CoTaskMemFree(pidl);
              }
              a1 = v4;
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden)))v4->Release)(v4->Release);
            }
          }
        }
      }
    }
    SHDeleteKeyW(v1, 0);
    RegCloseKey(v1);
  }
}
