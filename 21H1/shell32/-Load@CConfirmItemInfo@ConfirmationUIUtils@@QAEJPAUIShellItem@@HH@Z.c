/*
 * XREFs of ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QAEJPAUIShellItem@@HH@Z @ 0x69BD2CEA
 * Callers:
 *     ?_AddItems@CTransferConfirmation@@AAEJHPBUCONFIRM_ITEM_INFO@@@Z @ 0x69BD3832 (-_AddItems@CTransferConfirmation@@AAEJHPBUCONFIRM_ITEM_INFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YGJPAUIShellItem@@PAPAG@Z @ 0x69BA8059 (-GetItemAttribs@ConfirmationDlgUtils@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QAEXXZ @ 0x69BD16EC (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QAEXXZ.c)
 */

HRESULT __thiscall ConfirmationUIUtils::CConfirmItemInfo::Load(
        unsigned __int16 **this,
        struct IShellItem *a2,
        int a3,
        int a4)
{
  int v5; // ecx
  HRESULT v6; // esi
  HLOCAL v7; // ecx
  void **v8; // edi
  int v9; // ecx

  ConfirmationUIUtils::CConfirmItemInfo::Clear((HLOCAL *)this);
  v6 = 1;
  if ( a3 )
    TResourceStringAllocCopyEx<unsigned short *>(
      hinst,
      (int)this,
      v5,
      ResourceStringAllocCopyExLocalAlloc,
      v5,
      (void **)this + 1);
  if ( a2 )
  {
    v6 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, unsigned __int16 **))a2->lpVtbl->QueryInterface)(
           a2->lpVtbl->QueryInterface,
           a2,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           this);
    if ( v6 < 0
      || ConfirmationDlgUtils::GetItemAttribs((_DWORD **)*this, this + 3) < 0
      && (v6 = SHStrDupW(&pszSubIdList, this + 3), v6 < 0) )
    {
      ConfirmationUIUtils::CConfirmItemInfo::Clear((HLOCAL *)this);
      return v6;
    }
    v6 = (*(int (__thiscall **)(_DWORD, _DWORD, int, unsigned __int16 **))(*(_DWORD *)*this + 20))(
           *(_DWORD *)(*(_DWORD *)*this + 20),
           *this,
           -2147282943,
           this + 2);
    if ( v6 < 0 )
      return 1;
    if ( a4 )
    {
      v7 = *this;
      v8 = (void **)(this + 4);
      v6 = (*(int (__thiscall **)(_DWORD, HLOCAL, const PROPERTYKEY *, void **))(*(_DWORD *)v7 + 68))(
             *(_DWORD *)(*(_DWORD *)v7 + 68),
             v7,
             &PKEY_FileOwner,
             v8);
      if ( v6 >= 0 )
        return v6;
      v6 = TResourceStringAllocCopyEx<unsigned short *>(hinst, (int)v8, v9, ResourceStringAllocCopyExCoAlloc, v9, v8);
    }
    if ( v6 < 0 )
      return 1;
  }
  return v6;
}
