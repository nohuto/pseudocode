/*
 * XREFs of ?Initialize@CDefFolderMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A76680
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDefFolderMenu::Initialize(
        CDefFolderMenu *this,
        const ITEMIDLIST *a2,
        struct IDataObject *punk,
        struct _ITEMIDLIST_ABSOLUTE *a4)
{
  CDefFolderMenu *v4; // esi
  int v5; // edi
  int v6; // ebx
  struct _DSA *v7; // eax
  COpenWithMenu **ItemPtr; // eax
  struct IDataObject *v10; // [esp+0h] [ebp-24h]
  HKEY v11; // [esp+4h] [ebp-20h]
  struct _ITEMIDLIST_ABSOLUTE *v12; // [esp+18h] [ebp-Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+1Ch] [ebp-8h] BYREF

  v4 = this;
  pidl = a2;
  v5 = 0;
  v6 = 0;
  v12 = a4;
  IUnknown_Set((IUnknown **)this + 11, punk);
  if ( a2 )
  {
    CoTaskMemFree(*((LPVOID *)this + 26));
    v6 = SHILClone((_DWORD *)this + 26, &pidl->mkid.cb, (int)this);
    if ( v6 < 0 )
      return v6;
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 14);
    v6 = SHBindToObject(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)this + 14);
    if ( v6 < 0 )
      return v6;
    v4 = this;
  }
  v7 = (struct _DSA *)*((_DWORD *)v4 + 24);
  if ( *(_DWORD *)v7 )
  {
    if ( *(int *)v7 > 0 )
    {
      do
      {
        ItemPtr = (COpenWithMenu **)g_pfn_DSA_GetItemPtr(v7, v5);
        if ( ItemPtr )
          IShellExtInit_Initialize((const struct _ITEMIDLIST_ABSOLUTE *)pidl, *ItemPtr, punk, v12, v10, v11);
        else
          v6 = -2147467259;
        v7 = (struct _DSA *)*((_DWORD *)v4 + 24);
        ++v5;
      }
      while ( v5 < *(_DWORD *)v7 );
    }
  }
  else if ( STORAGE_SHCreateShellItemArrayFromDataObject(
              *((IDataObject **)this + 11),
              &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              (void **)&v12) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, struct _ITEMIDLIST_ABSOLUTE *, _DWORD, const GUID *, GUID *, LPCITEMIDLIST *))(*(_DWORD *)v12 + 12))(
           *(_DWORD *)(*(_DWORD *)v12 + 12),
           v12,
           0,
           &BHID_AssociationArray,
           &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
           &pidl) >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 29, (IUnknown *)pidl);
      (*(void (__thiscall **)(_DWORD, LPCITEMIDLIST))(*(_DWORD *)&pidl->mkid.cb + 8))(
        *(_DWORD *)(*(_DWORD *)&pidl->mkid.cb + 8),
        pidl);
    }
    (*(void (__thiscall **)(_DWORD, struct _ITEMIDLIST_ABSOLUTE *))(*(_DWORD *)v12 + 8))(
      *(_DWORD *)(*(_DWORD *)v12 + 8),
      v12);
  }
  return v6;
}
