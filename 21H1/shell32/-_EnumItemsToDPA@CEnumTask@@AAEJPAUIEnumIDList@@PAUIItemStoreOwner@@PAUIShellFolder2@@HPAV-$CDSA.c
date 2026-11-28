/*
 * XREFs of ?_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2AA76
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UAGJXZ @ 0x69C28F80 (-InternalResumeRT@CEnumTask@@UAGJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2A8CC (-_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV-$CDSA@UtagITEMKEY.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z @ 0x69AC3095 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z @ 0x69AC30E9 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QAEHH@Z.c)
 *     ?ItemStore_StealToInsertItem@@YGJPAUIItemStore@@PAPAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PAUIPropertyStore@@PAUtagITEMKEY@@@Z @ 0x69C296BE (-ItemStore_StealToInsertItem@@YGJPAUIItemStore@@PAPAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PAUIPropertySt.c)
 *     ?_FilterItem@CEnumTask@@AAEHPAUIItemStoreOwner@@PBUtagITEMKEY@@PAUIShellFolder2@@@Z @ 0x69C2AD67 (-_FilterItem@CEnumTask@@AAEHPAUIItemStoreOwner@@PBUtagITEMKEY@@PAUIShellFolder2@@@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AAEJXZ @ 0x69C2C05B (-_ShouldQuit@CEnumTask@@AAEJXZ.c)
 */

HRESULT __thiscall CEnumTask::_EnumItemsToDPA(CEnumTask *this, int a2, uintptr_t a3, int a4, HDSA *a5)
{
  CEnumTask *v5; // esi
  HRESULT ShouldQuit; // edi
  int v7; // ecx
  LPVOID pv; // [esp+20h] [ebp-14h] BYREF
  _BYTE pitem[8]; // [esp+24h] [ebp-10h] BYREF
  _BYTE v12[4]; // [esp+2Ch] [ebp-8h] BYREF

  v5 = this;
  if ( !CDSA_Base<tagITEMKEY>::Create(a5, 32) )
    return -2147467259;
  ShouldQuit = 0;
  do
  {
    if ( (unsigned int)CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(a5) >= *((_DWORD *)v5 + 20)
      || (*(int (__thiscall **)(_DWORD, int, int, LPVOID *, _BYTE *))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           1,
           &pv,
           v12) )
    {
      break;
    }
    v5 = this;
    ShouldQuit = CEnumTask::_ShouldQuit(this);
    if ( ShouldQuit >= 0 )
    {
      ShouldQuit = ItemStore_StealToInsertItem(a3, &pv, v7, v7, (int)pitem);
      if ( ShouldQuit >= 0 )
      {
        if ( a4 )
          CEnumTask::_FilterItem(
            this,
            (struct IItemStoreOwner *)a3,
            (const struct tagITEMKEY *)pitem,
            (struct IShellFolder2 *)HIDWORD(a3));
        ShouldQuit = CDSA_Base<tagITEMKEY>::AppendItem(a5, pitem, 0);
      }
    }
    CoTaskMemFree(pv);
  }
  while ( ShouldQuit >= 0 );
  if ( ShouldQuit < 0 )
    CDSA_Base<tagITEMKEY>::Destroy(a5);
  return ShouldQuit;
}
