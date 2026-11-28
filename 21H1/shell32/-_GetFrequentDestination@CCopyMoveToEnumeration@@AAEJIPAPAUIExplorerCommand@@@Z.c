/*
 * XREFs of ?_GetFrequentDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z @ 0x69C7484F
 * Callers:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AAEJPAPAUIExplorerCommand@@@Z @ 0x69C7494A (-_GetNextSubCommand@CCopyMoveToEnumeration@@AAEJPAPAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AAEJPAUIShellItem@@@Z @ 0x69A0CA6D (-_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AAEJPAUIShellItem@@@Z.c)
 *     ?CCopyMoveToItem_CreateInstance@@YGJPAUIShellItem@@_NABU_GUID@@PAPAX@Z @ 0x69C72F73 (-CCopyMoveToItem_CreateInstance@@YGJPAUIShellItem@@_NABU_GUID@@PAPAX@Z.c)
 *     ?GetCount@CAutoDestItemsList@@QAEJPAI@Z @ 0x69C731B9 (-GetCount@CAutoDestItemsList@@QAEJPAI@Z.c)
 *     ?_DeDupKnownFolders@CCopyMoveToEnumeration@@AAEJPAUIShellItem@@@Z @ 0x69C745BC (-_DeDupKnownFolders@CCopyMoveToEnumeration@@AAEJPAUIShellItem@@@Z.c)
 */

HRESULT __thiscall CCopyMoveToEnumeration::_GetFrequentDestination(
        CCopyMoveToEnumeration *this,
        unsigned int a2,
        struct IExplorerCommand **ppv)
{
  HRESULT Count; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, GUID *, struct IShellItem **); // ecx
  CCopyMoveToEnumeration *v6; // ecx
  struct IShellItem *v7; // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-28h]
  void **v10; // [esp+4h] [ebp-24h]
  unsigned int v11; // [esp+10h] [ebp-18h] BYREF
  struct IShellItem *v12[5]; // [esp+14h] [ebp-14h] BYREF

  *ppv = 0;
  Count = CAutoDestItemsList::GetCount((CCopyMoveToEnumeration *)((char *)this + 12), &v11);
  if ( Count >= 0 )
  {
    v12[0] = 0;
    v12[4] = 0;
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, struct IShellItem **))(**((_DWORD **)this + 5) + 16);
    Count = v5(v5, *((_DWORD *)this + 5), a2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v12);
    if ( Count >= 0 )
    {
      Count = CCopyMoveToEnumeration::_DeDupKnownFolders(v6, v12[0]);
      if ( Count >= 0 )
      {
        Count = CCopyMoveToEnumeration::_FailIfLocationIsBlocklisted(this, v12[0]);
        if ( Count >= 0 )
          Count = CCopyMoveToItem_CreateInstance(*((_BYTE *)this + 8), v12[0], v7, (void **)ppv, v9, v10);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
  }
  return Count;
}
