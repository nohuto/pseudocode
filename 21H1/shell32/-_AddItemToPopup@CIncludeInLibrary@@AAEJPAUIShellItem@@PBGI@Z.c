/*
 * XREFs of ?_AddItemToPopup@CIncludeInLibrary@@AAEJPAUIShellItem@@PBGI@Z @ 0x69C9AA55
 * Callers:
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AAEJXZ @ 0x69C9AB60 (-_AddItemsToPopup@CIncludeInLibrary@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHMapPIDLToSystemImageListIndex@12 @ 0x698AA870 (_SHMapPIDLToSystemImageListIndex@12.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CIncludeInLibrary::_AddItemToPopup(
        CIncludeInLibrary *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int (__thiscall *v5)(_DWORD, _DWORD, int, _DWORD, _DWORD *); // ecx
  size_t v7; // [esp-4h] [ebp-60h]
  _DWORD v8[7]; // [esp+10h] [ebp-4Ch] BYREF
  int CachedImageIndexW; // [esp+2Ch] [ebp-30h]
  void *v10; // [esp+4Ch] [ebp-10h] BYREF
  IShellFolder *pshf; // [esp+50h] [ebp-Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+54h] [ebp-8h] BYREF

  LODWORD(v7) = 60;
  memset(v8, 0, v7);
  CachedImageIndexW = -1;
  v8[0] = 3;
  v8[1] = a4;
  v8[5] = a3;
  if ( !a2 )
    goto LABEL_7;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v10) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, IShellFolder **, LPCITEMIDLIST *))(*(_DWORD *)v10 + 16))(
           *(_DWORD *)(*(_DWORD *)v10 + 16),
           v10,
           0,
           &pshf,
           &pidl) >= 0 )
    {
      CachedImageIndexW = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0);
      CoTaskMemFree((LPVOID)pidl);
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))pshf->lpVtbl->Release)(
        pshf->lpVtbl->Release,
        pshf);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  if ( CachedImageIndexW == -1 )
LABEL_7:
    CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -1001, 0);
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD *))(**((_DWORD **)this + 10) + 16);
  return v5(v5, *((_DWORD *)this + 10), 1, 0, v8);
}
