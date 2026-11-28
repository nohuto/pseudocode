/*
 * XREFs of ?GetValue@CSyncStatusHandler@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D3C30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

HRESULT __stdcall CSyncStatusHandler::GetValue(
        LPCITEMIDLIST *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT v3; // edi
  int (__thiscall *v5)(_DWORD, LPCITEMIDLIST, void *, const struct _tagpropertykey *, struct tagPROPVARIANT *); // ecx
  void *v6; // [esp+10h] [ebp-8h] BYREF
  void *ppv; // [esp+14h] [ebp-4h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  v3 = 0;
  if ( this[4] )
  {
    v6 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v6);
    if ( (**(int (__thiscall ***)(_DWORD, LPCITEMIDLIST, GUID *, void **))&this[4]->mkid.cb)(
           **(_DWORD **)&this[4]->mkid.cb,
           this[4],
           &_GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7,
           &v6) < 0 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
      v3 = SHCreateItemFromIDList(this[5], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v3 >= 0 )
      {
        v5 = *(int (__thiscall **)(_DWORD, LPCITEMIDLIST, void *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_DWORD *)&this[4]->mkid.cb + 12);
        v3 = v5(v5, this[4], ppv, a2, a3);
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
    }
    else
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, int, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_DWORD *)v6 + 20))(
             *(_DWORD *)(*(_DWORD *)v6 + 20),
             v6,
             this[5],
             1,
             a2,
             a3);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v6);
  }
  return v3;
}
