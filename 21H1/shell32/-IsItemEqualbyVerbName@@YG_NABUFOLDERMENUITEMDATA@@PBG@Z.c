/*
 * XREFs of ?IsItemEqualbyVerbName@@YG_NABUFOLDERMENUITEMDATA@@PBG@Z @ 0x69BB51A7
 * Callers:
 *     ?FindItemByVerbName@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@PBU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB4D83 (-FindItemByVerbName@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@PBU_CMINVOKECOMMANDINFO@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __fastcall IsItemEqualbyVerbName(int a1, const WCHAR *a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, void **); // edi
  bool v3; // bl
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, void **); // esi
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, _DWORD *, _DWORD *); // ebx
  _DWORD *v7; // edi
  _DWORD *v8; // eax
  void (__stdcall *v10)(LPVOID); // [esp+10h] [ebp-28h] BYREF
  bool v11; // [esp+17h] [ebp-21h]
  void (__stdcall *v12)(LPVOID); // [esp+18h] [ebp-20h] BYREF
  LPCWCH lpString1; // [esp+1Ch] [ebp-1Ch] BYREF
  LPCWCH lpString2; // [esp+20h] [ebp-18h] BYREF
  void *v15[4]; // [esp+24h] [ebp-14h] BYREF
  int v16; // [esp+34h] [ebp-4h]

  lpString1 = a2;
  v2 = *(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(a1 + 12);
  v3 = 0;
  v11 = 0;
  if ( v2 )
  {
    v15[0] = 0;
    v16 = 0;
    v4 = **v2;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
    if ( v4(v4, v2, &_GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, v15) >= 0 )
    {
      v10 = 0;
      lpString2 = 0;
      LOBYTE(v16) = 2;
      v5 = v15[0];
      v6 = *(int (__thiscall **)(_DWORD, void *, _DWORD *, _DWORD *))(*(_DWORD *)v15[0] + 16);
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpString2);
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v10);
      if ( v6(v6, v5, v8, v7) < 0 )
        v3 = v11;
      else
        v3 = CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
      LOBYTE(v16) = 1;
      if ( lpString2 )
      {
        lpString1 = lpString2;
        v12 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &lpString1);
      }
      LOBYTE(v16) = 0;
      if ( v10 )
      {
        v12 = v10;
        lpString1 = (LPCWCH)RegCloseKey;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&lpString1, &v12);
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
  }
  return v3;
}
