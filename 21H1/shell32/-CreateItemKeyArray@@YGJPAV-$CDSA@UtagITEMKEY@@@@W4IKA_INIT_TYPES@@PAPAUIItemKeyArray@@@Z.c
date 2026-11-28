/*
 * XREFs of ?CreateItemKeyArray@@YGJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z @ 0x69AC310C
 * Callers:
 *     ?Clone@CItemKeyArray@@UAGJPAPAUIItemKeyArray@@@Z @ 0x69AC30D0 (-Clone@CItemKeyArray@@UAGJPAPAUIItemKeyArray@@@Z.c)
 *     ?_AggregatePropertiesFromItems@CCategoryEntry@@AAEJPAUIItemStore@@PAUIShellFolder@@PAUIPropertyStore@@@Z @ 0x69AC3B6A (-_AggregatePropertiesFromItems@CCategoryEntry@@AAEJPAUIItemStore@@PAUIShellFolder@@PAUIPropertyS.c)
 *     ?CreateItemKeyArrayFromKeys@@YGJIPBUtagITEMKEY@@PAPAUIItemKeyArray@@@Z @ 0x69B95A55 (-CreateItemKeyArrayFromKeys@@YGJIPBUtagITEMKEY@@PAPAUIItemKeyArray@@@Z.c)
 *     ?_CreateItemKeyArray@CItemStore@@AAEJW4ITEM_FLAGS@@0PAPAUIItemKeyArray@@@Z @ 0x69B97B29 (-_CreateItemKeyArray@CItemStore@@AAEJW4ITEM_FLAGS@@0PAPAUIItemKeyArray@@@Z.c)
 *     ?InternalResumeRT@CSortTask@@UAGJXZ @ 0x69C29530 (-InternalResumeRT@CSortTask@@UAGJXZ.c)
 *     ?_PushBatchToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1PAUIItemStore@@@Z @ 0x69C2BE0D (-_PushBatchToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1PAUIItemStore@@@Z.c)
 *     ?_PushBatchToView@CFilterTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x69C2BEEB (-_PushBatchToView@CFilterTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Initialize@CItemKeyArray@@QAEJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z @ 0x69AC34B0 (-Initialize@CItemKeyArray@@QAEJPAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@@Z.c)
 *     ?Release@CItemKeyArray@@UAGKXZ @ 0x69AC39C0 (-Release@CItemKeyArray@@UAGKXZ.c)
 */

HRESULT __fastcall CreateItemKeyArray(int a1, int a2, void **ppv)
{
  HRESULT v4; // edi
  _DWORD *v5; // eax
  void *v6; // esi

  v4 = -2147024882;
  v5 = operator new(0x10u);
  v6 = v5;
  if ( v5 )
  {
    *v5 = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
    v5[3] = 0;
    v5[1] = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
    v5[2] = 1;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    v4 = CItemKeyArray::Initialize(a1, a2);
    if ( v4 >= 0 )
      v4 = QISearch(v6, &`CItemKeyArray::QueryInterface'::`2'::qit, &_GUID_7e56debf_4e4a_4ce3_9d33_d62909685063, ppv);
    CItemKeyArray::Release((CItemKeyArray *)v6);
  }
  return v4;
}
