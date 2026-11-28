/*
 * XREFs of ?CreateSharingActivationInfo@@YGJPBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPBUSHARABLE_ITEM_DESCRIPTOR@@PAUSHARING_ACTIVATION_INFO@@@Z @ 0x10368757
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UAGJPAU_GUID@@PAUSHARING_ACTIVATION_INFO@@PAUIInspectable@@@Z @ 0x10368070 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UAGJPAU_GUID@@PAUSHARING_ACTIVATION_INFO@@P.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SGJPAVElement@DirectUI@@PBUQUICK_LINK_INFO_PRIV@@PBUSHARABLE_ITEM_DESCRIPTOR@@PAUIShellTaskScheduler@@PAPAV23@@Z @ 0x1037AF47 (-CreateAndInitialize@QuickLinkTile@@SGJPAVElement@DirectUI@@PBUQUICK_LINK_INFO_PRIV@@PBUSHARABLE.c)
 *     ?GetSharingActivationInfo@QuickLinkTile@@QAEJPAUSHARING_ACTIVATION_INFO@@@Z @ 0x1037D3DF (-GetSharingActivationInfo@QuickLinkTile@@QAEJPAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ?HandleMinShareIfNecessary@SharingUI@@AAEJXZ @ 0x1037D41D (-HandleMinShareIfNecessary@SharingUI@@AAEJXZ.c)
 *     ?_ActivateApplication@SharingUI@@AAEXPAUEvent@DirectUI@@@Z @ 0x1037E306 (-_ActivateApplication@SharingUI@@AAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?CloneSharableItemDescriptor@@YGJPBUSHARABLE_ITEM_DESCRIPTOR@@PAU1@@Z @ 0x103685DC (-CloneSharableItemDescriptor@@YGJPBUSHARABLE_ITEM_DESCRIPTOR@@PAU1@@Z.c)
 *     ?FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z @ 0x103689D0 (-FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z.c)
 */

signed int __fastcall CreateSharingActivationInfo(
        unsigned __int16 *a1,
        int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int16 a6,
        unsigned __int16 **a7,
        int a8)
{
  signed int v8; // esi
  unsigned int v9; // kr00_4
  unsigned int v10; // kr04_4
  unsigned int v11; // kr08_4
  unsigned int v12; // kr0C_4
  struct SHARING_ACTIVATION_INFO *v14; // [esp+0h] [ebp-10h]

  memset((void *)a8, 0, 0x24u);
  *(_DWORD *)(a8 + 4) = a2;
  v8 = 0;
  if ( a2 == 1 )
  {
    v9 = wcslen(a3);
    v8 = _AllocStringWorker<CTCoAllocPolicy>(a3, v9, v9, (unsigned __int16 **)(a8 + 8));
    if ( v8 < 0 )
      goto LABEL_10;
    v10 = wcslen(a5);
    v8 = _AllocStringWorker<CTCoAllocPolicy>(a5, v10, v10, (unsigned __int16 **)(a8 + 16));
    if ( v8 < 0 )
      goto LABEL_10;
    v11 = wcslen(a4);
    v8 = _AllocStringWorker<CTCoAllocPolicy>(a4, v11, v11, (unsigned __int16 **)(a8 + 12));
    if ( v8 < 0 )
      goto LABEL_10;
    if ( a1 )
    {
      v12 = wcslen(a1);
      v8 = _AllocStringWorker<CTCoAllocPolicy>(a1, v12, v12, (unsigned __int16 **)a8);
    }
  }
  else
  {
    *(_WORD *)(a8 + 20) = a6;
  }
  if ( v8 < 0 || (v8 = CloneSharableItemDescriptor(a7, (unsigned __int16 **)(a8 + 24)), v8 < 0) )
LABEL_10:
    FreeSharingActivationInfo(v14);
  return v8;
}
