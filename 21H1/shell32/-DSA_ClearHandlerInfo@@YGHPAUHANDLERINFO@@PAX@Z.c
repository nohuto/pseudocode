/*
 * XREFs of ?DSA_ClearHandlerInfo@@YGHPAUHANDLERINFO@@PAX@Z @ 0x69BAFD80
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z @ 0x69BB00F0 (-SetItemHandler@CItemHandlerCache@@UAGJPAUIShellItem@@ABU_GUID@@KPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge DSA_ClearHandlerInfo@<eax>(int a1@<esi>, void *p, void *pData)
{
  _DWORD **v3; // ecx
  void *ppv; // [esp+4h] [ebp-Ch] BYREF
  void *v6; // [esp+8h] [ebp-8h] BYREF

  if ( p )
  {
    if ( !pData )
    {
      v3 = (_DWORD **)*((_DWORD *)p + 6);
      if ( v3 )
      {
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v3)(
               **v3,
               v3,
               &_GUID_9b39439c_051e_4654_a0d0_7c03d67b17c6,
               &v6) >= 0 )
        {
          if ( (!(*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v6 + 20))(
                   *(_DWORD *)(*(_DWORD *)v6 + 20),
                   v6,
                   a1)
             || *((_DWORD *)p + 9))
            && SHCreateItemFromIDList(*((LPCITEMIDLIST *)p + 1), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, void *, _DWORD, void *))(*(_DWORD *)v6 + 32))(
              *(_DWORD *)(*(_DWORD *)v6 + 32),
              v6,
              *((_DWORD *)p + 9),
              ppv);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
        }
      }
    }
    CoTaskMemFree(*(LPVOID *)p);
    CoTaskMemFree(*((LPVOID *)p + 1));
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy((HDPA *)p + 8);
    SafeRelease<IUnknown>((ElementWrapper **)p + 6);
  }
  return 1;
}
