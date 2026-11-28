/*
 * XREFs of ?_SetShouldApplicationRestart@NotesManager@@CGJ_N@Z @ 0x102F7FE5
 * Callers:
 *     ?OnApplicationStateChanged@NotesManager@@EAGJPBGW4PLM_STATE_CHANGE@@@Z @ 0x102E3AC0 (-OnApplicationStateChanged@NotesManager@@EAGJPBGW4PLM_STATE_CHANGE@@@Z.c)
 *     ?_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F69CE (-_OnViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBF60 (-s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 */

unsigned int __fastcall NotesManager::_SetShouldApplicationRestart(unsigned __int8 a1)
{
  HKEY *v1; // eax
  void *Key; // eax
  unsigned int v3; // esi
  LSTATUS v4; // eax
  unsigned int v6; // [esp+0h] [ebp-2Ch]
  const char *v7; // [esp+4h] [ebp-28h]
  unsigned int v8; // [esp+8h] [ebp-24h]
  LSTATUS (__stdcall *v9)(HKEY); // [esp+10h] [ebp-1Ch] BYREF
  HKEY v10; // [esp+14h] [ebp-18h] BYREF
  BYTE Data[4]; // [esp+18h] [ebp-14h] BYREF
  HKEY hKey[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v13; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  hKey[0] = 0;
  v13 = 1;
  *(_DWORD *)Data = a1;
  v1 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(hKey);
  Key = (void *)RegCreateKeyExW(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
                  0,
                  0,
                  0,
                  0xF003Fu,
                  0,
                  v1,
                  0);
  if ( Key )
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
           Key,
           v6,
           v7,
           v8);
  }
  else
  {
    v4 = RegSetValueExW(hKey[0], L"LaunchOnNextUserSession", 0, 4u, Data, 4u);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
  }
  v13 = 2;
  if ( hKey[0] )
  {
    v10 = hKey[0];
    v9 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
  }
  return v3;
}
