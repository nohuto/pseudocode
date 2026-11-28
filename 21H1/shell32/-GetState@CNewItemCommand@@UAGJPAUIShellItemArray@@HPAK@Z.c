/*
 * XREFs of ?GetState@CNewItemCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF640
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_GetIDListFromView@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698AFB77 (-IUnknown_GetIDListFromView@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsIDListFolderTargetReadOnly@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F085D (-IsIDListFolderTargetReadOnly@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CNewItemCommand::GetState(IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  struct IUnknown *v5; // [esp+0h] [ebp-28h]
  const struct _ITEMIDLIST_ABSOLUTE *v6; // [esp+0h] [ebp-28h]
  struct _ITEMIDLIST_ABSOLUTE **v7; // [esp+4h] [ebp-24h]
  void *ppvOut; // [esp+10h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  ppvOut = 0;
  *a4 = 1;
  v10 = 0;
  if ( IUnknown_QueryService(*(this - 1), &IID_INewMenuClient, &_GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0, &ppvOut) < 0
    || (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)ppvOut + 12))(
         *(_DWORD *)(*(_DWORD *)ppvOut + 12),
         ppvOut,
         pv) < 0
    || pv[0] )
  {
    pv[0] = 0;
    LOBYTE(v10) = 1;
    if ( IUnknown_GetIDListFromView(v5, v7) >= 0 && !IsIDListFolderTargetReadOnly(v6) )
      *a4 = 0;
    LOBYTE(v10) = 2;
    CoTaskMemFree(pv[0]);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  return 0;
}
