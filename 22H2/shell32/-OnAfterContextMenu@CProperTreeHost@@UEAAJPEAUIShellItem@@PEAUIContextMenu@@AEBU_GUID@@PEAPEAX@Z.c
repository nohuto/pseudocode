/*
 * XREFs of ?OnAfterContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIContextMenu@@AEBU_GUID@@PEAPEAX@Z @ 0x18043C180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProperTreeHost::OnAfterContextMenu(
        IUnknown **this,
        struct IShellItem *a2,
        struct IContextMenu *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT (__stdcall *GetParent)(IShellItem *, IShellItem **); // rbx
  int v9; // eax
  __int64 v10; // rdx
  void *v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  int v15; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *a5 = 0LL;
  ppvOut = 0LL;
  if ( a2
    && IUnknown_QueryService(this[14], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    v6 = SHGetKnownFolderItem(
           &FOLDERID_AppsFolder,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75A,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v6);
LABEL_13:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      goto LABEL_16;
    }
    v13 = 0LL;
    GetParent = a2->lpVtbl->GetParent;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v13);
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))GetParent)(a2, &v13);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 1884LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)(unsigned int)v9);
LABEL_12:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v13);
      goto LABEL_13;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)v13 + 56LL))(
           v13,
           ppv,
           0x10000000LL,
           &v15);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 1886LL;
      goto LABEL_9;
    }
    if ( !v15 )
    {
      v7 = -2147024891;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  }
  v7 = -2147467263;
LABEL_16:
  v11 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v7;
}
