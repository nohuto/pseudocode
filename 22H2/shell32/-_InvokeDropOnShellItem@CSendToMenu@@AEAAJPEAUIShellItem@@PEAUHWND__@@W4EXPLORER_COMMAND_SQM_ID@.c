/*
 * XREFs of ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804DA504
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D9790 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1804D9904 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x18025010C (BindCtx_RegisterUIWindow_0.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x1804DA0AC (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSendToMenu::_InvokeDropOnShellItem(__int64 a1, __int64 a2, EdpHelpers *a3, unsigned int a4)
{
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(__int64, LPBC, const GUID *, GUID *, int *); // rbx
  int v12; // eax
  void (__fastcall *v13)(__int64, _QWORD, LPVOID *); // rbx
  __int64 v14; // r9
  int v15; // eax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  int v18[2]; // [rsp+38h] [rbp-18h] BYREF
  LPBC v19; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v19 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
  v9 = BindCtx_RegisterUIWindow_0(v8, (__int64)a3, &v19);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *(_QWORD *)v18 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, int *))(*(_QWORD *)a2 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
    v12 = v11(a2, v19, &BHID_SFUIObject, &GUID_00000122_0000_0000_c000_000000000046, v18);
    v10 = v12;
    if ( v12 >= 0 )
    {
      pv = 0LL;
      v13 = *(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 40LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v13(a2, 0LL, &pv);
      v15 = CSendToMenu::_DoDragDrop(a1, a3, *(IUnknown **)v18, v14, a4, (struct IDataObject *)pv);
      v10 = v15;
      if ( v15 >= 0 )
        v10 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26A,
          (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
          (const char *)(unsigned int)v15);
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x264,
        (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x261,
      (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
  return v10;
}
