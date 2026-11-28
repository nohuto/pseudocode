/*
 * XREFs of ?_GetKnownFolderDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z @ 0x69C748E1
 * Callers:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AAEJPAPAUIExplorerCommand@@@Z @ 0x69C7494A (-_GetNextSubCommand@CCopyMoveToEnumeration@@AAEJPAPAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CCopyMoveToItem_CreateInstance@@YGJPAUIShellItem@@_NABU_GUID@@PAPAX@Z @ 0x69C72F73 (-CCopyMoveToItem_CreateInstance@@YGJPAUIShellItem@@_NABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CCopyMoveToEnumeration::_GetKnownFolderDestination(
        CCopyMoveToEnumeration *this,
        unsigned int a2,
        struct IExplorerCommand **a3)
{
  HRESULT Instance; // esi
  struct IShellItem *v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-24h]
  void **v8; // [esp+4h] [ebp-20h]
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  *a3 = 0;
  if ( a2 >= 6 )
    return 1;
  ppv[0] = 0;
  ppv[4] = 0;
  Instance = SHGetKnownFolderItem(
               &stru_69D42AE0 + a2,
               KF_FLAG_DEFAULT,
               0,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               ppv);
  if ( Instance >= 0 )
    Instance = CCopyMoveToItem_CreateInstance(
                 *((_BYTE *)this + 8),
                 (struct IShellItem *)ppv[0],
                 v5,
                 (void **)a3,
                 v7,
                 v8);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
