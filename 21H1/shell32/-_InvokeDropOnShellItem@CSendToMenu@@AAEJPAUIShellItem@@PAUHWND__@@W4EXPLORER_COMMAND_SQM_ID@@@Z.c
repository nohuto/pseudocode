/*
 * XREFs of ?_InvokeDropOnShellItem@CSendToMenu@@AAEJPAUIShellItem@@PAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x69C6DB9C
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C6CA90 (-InvokeCommand@CSendToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QAEJPBG@Z @ 0x69C6CC02 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QAEJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x69A75B9A (BindCtx_RegisterUIWindow_0.c)
 *     ?_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z @ 0x69C6D665 (-_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z.c)
 */

void *__thiscall CSendToMenu::_InvokeDropOnShellItem(const HKEY__ *this, void *a2, EdpHelpers *a3, int a4)
{
  int v4; // ecx
  void *v5; // eax
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, LPBC, const GUID *, GUID *, IUnknown **); // esi
  void *v8; // eax
  void (__thiscall *v9)(_DWORD, void *, _DWORD, _DWORD *); // esi
  _DWORD *v10; // eax
  int v11; // ecx
  void *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-34h]
  const char *v15; // [esp+4h] [ebp-30h]
  int v16; // [esp+8h] [ebp-2Ch]
  void (__stdcall *v17)(LPVOID); // [esp+10h] [ebp-24h] BYREF
  const HKEY__ *v18; // [esp+14h] [ebp-20h] BYREF
  const HKEY__ *v19; // [esp+18h] [ebp-1Ch] BYREF
  LPBC ppbc; // [esp+1Ch] [ebp-18h] BYREF
  IUnknown *v21[4]; // [esp+20h] [ebp-14h] BYREF
  int v22; // [esp+30h] [ebp-4h]

  v18 = this;
  ppbc = 0;
  v22 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
  v5 = (void *)BindCtx_RegisterUIWindow_0(v4, (int)a3, &ppbc);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v21[0] = 0;
    LOBYTE(v22) = 1;
    v7 = *(int (__thiscall **)(_DWORD, void *, LPBC, const GUID *, GUID *, IUnknown **))(*(_DWORD *)a2 + 12);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
    v8 = (void *)v7(v7, a2, ppbc, &BHID_SFUIObject, &_GUID_00000122_0000_0000_c000_000000000046, v21);
    v6 = v8;
    if ( (int)v8 >= 0 )
    {
      v19 = 0;
      LOBYTE(v22) = 2;
      v9 = *(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD *))(*(_DWORD *)a2 + 20);
      v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v19);
      v9(v9, a2, 0, v10);
      v12 = CSendToMenu::_DoDragDrop((int)v18, a3, v21[0], v11, a4, v19);
      v6 = v12;
      if ( (int)v12 >= 0 )
        v6 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\sendto.cpp",
          v12,
          v14,
          v15,
          v16);
      LOBYTE(v22) = 1;
      if ( v19 )
      {
        v18 = v19;
        v17 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\sendto.cpp",
        v8,
        v14,
        v15,
        v16);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\unicpp\\sendto.cpp", v5, v14, v15, v16);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
  return v6;
}
