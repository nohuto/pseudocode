/*
 * XREFs of ?_ShouldQuit@CEnumTask@@AAEJXZ @ 0x69C2C05B
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AAEJPAUIItemStore@@PBV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@@Z @ 0x69C2A589 (-_CalculateFolderType@CEnumTask@@AAEJPAUIItemStore@@PBV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@@.c)
 *     ?_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2AA76 (-_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV-$CDSA.c)
 *     ?_FilterFlatItemStore@CEnumTask@@AAEJPAUIShellFolder2@@@Z @ 0x69C2AB83 (-_FilterFlatItemStore@CEnumTask@@AAEJPAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x69C2B85C (-_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B (-_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV-$CDSA@UtagITEMKEY@@@@12@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CEnumTask::_ShouldQuit(CEnumTask *this)
{
  int result; // eax

  result = 0;
  if ( *((_DWORD *)this + 9) )
  {
    if ( *((_DWORD *)this + 6) == 2 )
      return result;
    result = -2147467259;
  }
  if ( result == -2147467259 )
    return -2147023673;
  return result;
}
