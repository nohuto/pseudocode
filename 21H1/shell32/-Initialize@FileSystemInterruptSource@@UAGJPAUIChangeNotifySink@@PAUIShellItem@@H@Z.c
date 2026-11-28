/*
 * XREFs of ?Initialize@FileSystemInterruptSource@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z @ 0x6993AD60
 * Callers:
 *     ?_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z @ 0x6993AA93 (-_InsertInterruptSource@CChangeNotify@@AAEJPAUIChangeNotifySource@@PAUIShellItem@@HK@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@W7AGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z @ 0x699AB4A0 (-Initialize@FileSystemInterruptSource@@W7AGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z.c)
 *     ?Initialize@FileSystemInterruptSource@@WM@AGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z @ 0x699AB4B0 (-Initialize@FileSystemInterruptSource@@WM@AGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?QueryInterface@CChangeNotify@@UAGJABU_GUID@@PAPAX@Z @ 0x6993AD40 (-QueryInterface@CChangeNotify@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_GetIDListFromObjectWorker@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6993B8DF (-_GetIDListFromObjectWorker@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69947225 (-_GetItemFromObjectWorker@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall FileSystemInterruptSource::Initialize(
        FileSystemInterruptSource *this,
        struct IChangeNotifySink *a2,
        struct IShellItem *a3,
        int a4)
{
  _DWORD *v4; // eax
  int v5; // ecx
  int v6; // eax
  int ItemFromObjectWorker; // esi
  IUnknown_vtbl *v8; // ecx
  HRESULT (__stdcall *v9)(CChangeNotify *, IID *, void **); // esi
  void **v10; // eax
  int v11; // edx
  HRESULT v12; // eax
  _DWORD *v13; // eax
  int v14; // ecx
  int v15; // eax
  HDSA v16; // eax
  struct IUnknown *v18; // [esp+0h] [ebp-18h]
  struct _ITEMIDLIST_ABSOLUTE **v19; // [esp+4h] [ebp-14h]
  int v20; // [esp+8h] [ebp-10h]
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // [esp+Ch] [ebp-Ch]
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // [esp+Ch] [ebp-Ch]
  int v23; // [esp+Ch] [ebp-Ch]
  struct IUnknown v24; // [esp+10h] [ebp-8h] BYREF

  v24.__vftable = (IUnknown_vtbl *)a2;
  if ( a3 )
  {
    v4 = (_DWORD *)((char *)this + 40);
    v5 = *((_DWORD *)this + 10);
    QueryInterface = a3->lpVtbl->QueryInterface;
    if ( v5 )
    {
      *v4 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, char *))QueryInterface)(
             QueryInterface,
             a3,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (char *)this + 40);
    }
    else
    {
      v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, _DWORD *))a3->lpVtbl->QueryInterface)(
             a3->lpVtbl->QueryInterface,
             a3,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v4);
    }
    ItemFromObjectWorker = v6;
    if ( v6 >= 0 )
    {
      v8 = v24.__vftable;
      v9 = *(HRESULT (__stdcall **)(CChangeNotify *, IID *, void **))v24.QueryInterface;
      v10 = (void **)((char *)this + 80);
      v11 = *((_DWORD *)this + 20);
      if ( v11 )
      {
        *v10 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        v8 = v24.__vftable;
        v10 = (void **)((char *)this + 80);
      }
      v12 = v9 == CChangeNotify::QueryInterface
          ? CChangeNotify::QueryInterface((CChangeNotify *)v8, &_GUID_320cf551_8e59_49bb_93d5_cf5ad5c29299, v10)
          : ((int (__thiscall *)(HRESULT (__stdcall *)(CChangeNotify *, IID *, void **), IUnknown_vtbl *, GUID *, void **))v9)(
              v9,
              v8,
              &_GUID_320cf551_8e59_49bb_93d5_cf5ad5c29299,
              v10);
      ItemFromObjectWorker = v12;
      if ( v12 >= 0 )
      {
        *((_BYTE *)this + 56) = a4 != 0;
        *((_DWORD *)this + 9) = 0;
        if ( _GetIDListFromObjectWorker(v18, v19) >= 0
          || (ItemFromObjectWorker = _GetItemFromObjectWorker(&v24, (const struct _GUID *)v18, (void **)v19),
              ItemFromObjectWorker >= 0)
          && (v23 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, char *))v24.QueryInterface + 5))(
                      *((_DWORD *)v24.QueryInterface + 5),
                      v24.__vftable,
                      (char *)this + 36),
              (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v24.QueryInterface + 2))(
                *((_DWORD *)v24.QueryInterface + 2),
                v24.__vftable),
              ItemFromObjectWorker = v23,
              v23 >= 0) )
        {
          v13 = (_DWORD *)((char *)this + 2192);
          v14 = *((_DWORD *)this + 548);
          BindToHandler = a3->lpVtbl->BindToHandler;
          if ( v14 )
          {
            *v13 = 0;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
            v15 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, const GUID *, GUID *, char *))BindToHandler)(
                    BindToHandler,
                    a3,
                    0,
                    &BHID_SFObject,
                    &_GUID_000214e6_0000_0000_c000_000000000046,
                    (char *)this + 2192);
          }
          else
          {
            v15 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, const GUID *, GUID *, _DWORD *))a3->lpVtbl->BindToHandler)(
                    a3->lpVtbl->BindToHandler,
                    a3,
                    0,
                    &BHID_SFObject,
                    &_GUID_000214e6_0000_0000_c000_000000000046,
                    v13);
          }
          ItemFromObjectWorker = v15;
          if ( v15 >= 0 )
          {
            v16 = DSA_Create(12, 10);
            *((_DWORD *)this + 541) = v16;
            if ( v16 )
              return 0;
            ItemFromObjectWorker = -2147024882;
          }
        }
      }
    }
  }
  else
  {
    ItemFromObjectWorker = -2147024809;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
    (void *)ItemFromObjectWorker,
    (unsigned int)v18,
    (const char *)v19,
    v20);
  return ItemFromObjectWorker;
}
