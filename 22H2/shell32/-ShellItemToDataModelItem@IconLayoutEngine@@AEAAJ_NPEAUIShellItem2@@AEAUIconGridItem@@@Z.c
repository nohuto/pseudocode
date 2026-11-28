/*
 * XREFs of ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z @ 0x1800601D8
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005FA70 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ @ 0x18014FBD4 (-CheckIconPositionsAndUpdateSpotlightPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18007D270 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconLayoutEngine::ShellItemToDataModelItem(
        IconLayoutEngine *this,
        char a2,
        IUnknown *a3,
        struct IconGridItem *a4)
{
  HRESULT v6; // edi
  void *v7; // rax
  void *v8; // rcx
  _QWORD *v9; // rdi
  void *v10; // r14
  HRESULT (__stdcall *Release)(IShellItem2 *, SIGDN, LPWSTR *); // r15
  int v12; // eax
  unsigned int v13; // ebx
  void *v15; // rcx
  DWORD LastError; // ebx
  LPVOID *p_pv; // [rsp+20h] [rbp-30h]
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-28h] BYREF
  char v19; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v21[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( !a2
    || (*((_DWORD *)a4 + 6) |= 1u,
        ((int (__fastcall *)(IUnknown *, const PROPERTYKEY *, _BYTE *))a3->lpVtbl[5].AddRef)(
          a3,
          &PKEY_FileAttributes,
          v21) < 0) )
  {
LABEL_13:
    v9 = (_QWORD *)((char *)a4 + 16);
    v10 = (void *)*((_QWORD *)a4 + 2);
    Release = (HRESULT (__stdcall *)(IShellItem2 *, SIGDN, LPWSTR *))a3->lpVtbl[1].Release;
    if ( v10 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v10);
      SetLastError(LastError);
    }
    *v9 = 0LL;
    v12 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))Release)(a3, 2147581953LL, v9);
    v13 = v12;
    if ( v12 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x144,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v12,
      (int)p_pv);
    return v13;
  }
  if ( (v21[0] & 0x10) != 0 )
    *((_DWORD *)a4 + 6) |= 2u;
  pv = 0LL;
  ppidl = 0LL;
  p_pv = &pv;
  v19 = 1;
  v6 = SHGetIDListFromObject(a3, &ppidl);
  if ( v19 )
  {
    v7 = pv;
    pv = ppidl;
    if ( v7 )
      CoTaskMemFree(v7);
  }
  if ( v6 >= 0 )
  {
    if ( (unsigned int)CFSFolder_IsCommonItem(pv) )
      *((_DWORD *)a4 + 6) |= 4u;
    v8 = pv;
    pv = 0LL;
    if ( v8 )
      CoTaskMemFree(v8);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13B,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v6,
    (int)&pv);
  v15 = pv;
  pv = 0LL;
  if ( v15 )
    CoTaskMemFree(v15);
  return (unsigned int)v6;
}
