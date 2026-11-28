/*
 * XREFs of ?GetDetailsOf@CNetFolderUI@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1804798E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellFolder2@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellFolder2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180478980 (--$As@UIShellFolder2@@@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShe.c)
 */

__int64 __fastcall CNetFolderUI::GetDetailsOf(
        CNetFolderUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0LL;
  v7 = Microsoft::WRL::ComPtr<IShellFolder>::As<IShellFolder2>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
         &v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 82LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\netfldrp_ui.h",
      (const char *)(unsigned int)v7);
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, struct _SHELLDETAILS *))(*(_QWORD *)v12 + 144LL))(
         v12,
         a2,
         a3,
         a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 83LL;
    goto LABEL_5;
  }
  v8 = 0;
LABEL_7:
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
