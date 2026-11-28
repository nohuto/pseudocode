/*
 * XREFs of ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800BBEE4
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800BBDC0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18008B320 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x18008CB64 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z @ 0x1800BBFF4 (-IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRegistryVerbsContextMenu::_Execute(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2,
        unsigned int a3)
{
  char ShouldConsiderCurrentFolderAsSelection; // al
  bool IsStateRepoCommand; // al
  struct _DSA *v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, IUnknown **); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v15)(_QWORD, GUID *, IUnknown **); // rbx
  int v16; // eax
  IUnknown *punk; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *v18; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v18 = 0LL;
  ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(this, a3);
  CRegistryVerbsContextMenu::_GetShellItemArray(this, &v18, ShouldConsiderCurrentFolderAsSelection);
  IsStateRepoCommand = CRegistryVerbArray::IsStateRepoCommand((CRegistryVerbsContextMenu *)((char *)this + 128), a3);
  v8 = (struct _DSA *)*((_QWORD *)this + 16);
  punk = 0LL;
  if ( IsStateRepoCommand )
  {
    v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)g_pfn_DSA_GetItemPtr(v8, a3) + 18);
    v15 = **v14;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v16 = v15(v14, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &punk);
    v12 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x176,
        (__int64)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_7;
    }
    if ( !*((_QWORD *)this + 9) )
      IUnknown_SetSite(punk, (IUnknown *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)));
    v12 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD))punk->lpVtbl[2].Release)(
            punk,
            v18,
            0LL);
    if ( !*((_QWORD *)this + 9) )
LABEL_6:
      IUnknown_SetSite(punk, 0LL);
  }
  else
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)g_pfn_DSA_GetItemPtr(v8, a3) + 18);
    v10 = **v9;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    v11 = v10(v9, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &punk);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x184,
        (__int64)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_7;
    }
    if ( !*((_QWORD *)this + 9) )
      IUnknown_SetSite(punk, (IUnknown *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)));
    v12 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *, struct IShellItemArray *))punk->lpVtbl[2].QueryInterface)(
            punk,
            a2,
            v18);
    if ( !*((_QWORD *)this + 9) )
      goto LABEL_6;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
  return v12;
}
