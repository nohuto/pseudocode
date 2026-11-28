/*
 * XREFs of ?DragEnter@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3420
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x698C5CF2 (-SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?IsValidLibraryLocation@@YGHPAUIShellItem@@@Z @ 0x69A9AB13 (-IsValidLibraryLocation@@YGHPAUIShellItem@@@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C25AD0 (-DragEnter@CIDLDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z @ 0x69C9FA1D (-LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z.c)
 */

int __stdcall CLibraryDropTarget::DragEnter(
        CLibraryDropTarget *this,
        struct IDataObject *punk,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  struct IDataObject *v5; // esi
  enum _SIGDN v6; // ecx
  size_t v8; // [esp-4h] [ebp-430h]
  const struct _GUID *v9; // [esp+0h] [ebp-42Ch]
  unsigned int v10; // [esp+0h] [ebp-42Ch]
  const void *v11; // [esp+0h] [ebp-42Ch]
  void **v12; // [esp+4h] [ebp-428h]
  unsigned __int16 *v13; // [esp+4h] [ebp-428h]
  unsigned int v14; // [esp+4h] [ebp-428h]
  struct IShellItem v15; // [esp+Ch] [ebp-420h] BYREF
  void *ppv; // [esp+10h] [ebp-41Ch] BYREF
  struct IDataObject v17; // [esp+14h] [ebp-418h] BYREF
  unsigned __int16 v18[520]; // [esp+18h] [ebp-414h] BYREF

  v5 = punk;
  CIDLDropTarget::DragEnter(this, punk, a3, a4, a5);
  *a5 = 0;
  if ( SHGetItemFromObject(punk, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( SHGetTargetItem(&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (int)ppv, &v15, v9, v12) >= 0 )
    {
      IUnknown_Set((IUnknown **)&ppv, (IUnknown *)v15.lpVtbl);
      v5 = (struct IDataObject *)*((_DWORD *)v15.lpVtbl->QueryInterface + 2);
      ((void (__thiscall *)(struct IDataObject *, struct IShellItemVtbl *))v5)(v5, v15.lpVtbl);
    }
    if ( IsValidLibraryLocation((_DWORD **)ppv, (int)v5) )
    {
      LODWORD(v8) = ppv;
      *a5 = 4;
      IUnknown_Set((IUnknown **)this + 11, (IUnknown *)v8);
      LODWORD(v8) = 1040;
      v17.__vftable = (IDataObject_vtbl *)4;
      memset(v18, 0, v8);
      if ( LoadCustomMessageForItem(*((va_list *)this + 12), g_hinst, 0, (struct IShellItem *)0x874D, v6, v18, v10, v13) >= 0 )
        DataObj_SetBlob(&v17, 0x414u, v11, v14);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return 0;
}
