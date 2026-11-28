/*
 * XREFs of ?Init@CShellDriveProps@@QAEJPAUIShellItem@@@Z @ 0x69ADB98A
 * Callers:
 *     ?CShellDriveProps_CreateInstance@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z @ 0x69ADA366 (-CShellDriveProps_CreateInstance@@YGJPAUIShellItem@@PAPAVCDriveProps@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?put@?$com_ptr_t@UIShellLinkDataList@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIShellLinkDataList@@XZ @ 0x69985067 (-put@-$com_ptr_t@UIShellLinkDataList@@Uerr_returncode_policy@wil@@@wil@@QAEPAPAUIShellLinkDataLi.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void *__thiscall CShellDriveProps::Init(CShellDriveProps *this, struct IShellItem *a2)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // esi
  _DWORD *v4; // eax
  void *v5; // esi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // esi
  int *v8; // eax
  int *v9; // eax
  int ParentAndChildIDListFromItem; // eax
  void *v11; // eax
  unsigned int v12; // [esp+0h] [ebp-2Ch]
  const char *v13; // [esp+4h] [ebp-28h]
  int v14; // [esp+8h] [ebp-24h]
  void **v15; // [esp+14h] [ebp-18h]
  int v16; // [esp+18h] [ebp-14h] BYREF
  char v17; // [esp+1Ch] [ebp-10h]
  int v18; // [esp+28h] [ebp-4h]

  GetDisplayName = a2->lpVtbl->GetDisplayName;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((_DWORD *)this + 1);
  v5 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, _DWORD *))GetDisplayName)(
                 GetDisplayName,
                 a2,
                 -2147123200,
                 v4);
  if ( (int)v5 >= 0 )
  {
    QueryInterface = a2->lpVtbl->QueryInterface;
    v8 = wil::com_ptr_t<IShellLinkDataList,wil::err_returncode_policy>::put((int *)this + 3);
    v5 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, int *))QueryInterface)(
                   QueryInterface,
                   a2,
                   &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   v8);
    if ( (int)v5 >= 0 )
    {
      v16 = 0;
      v15 = (void **)((char *)this + 20);
      v17 = 1;
      v18 = 0;
      v9 = wil::com_ptr_t<IShellLinkDataList,wil::err_returncode_policy>::put((int *)this + 4);
      ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                       *((_DWORD ***)this + 3),
                                       (int)&_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                       v9,
                                       (LPVOID *)&v16);
      v18 = -1;
      v5 = (void *)ParentAndChildIDListFromItem;
      if ( v17 )
      {
        v11 = *v15;
        *v15 = (void *)v16;
        if ( v11 )
          CoTaskMemFree(v11);
      }
      if ( (int)v5 >= 0 )
        return 0;
    }
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\drvx.cpp", v5, v12, v13, v14);
  return v5;
}
