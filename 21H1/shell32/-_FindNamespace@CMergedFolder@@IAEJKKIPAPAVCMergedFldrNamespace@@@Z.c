/*
 * XREFs of ?_FindNamespace@CMergedFolder@@IAEJKKIPAPAVCMergedFldrNamespace@@@Z @ 0x69B66836
 * Callers:
 *     ?CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B62DA0 (-CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B62F00 (-DragEnter@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z @ 0x69B66DE4 (-_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z.c)
 *     ?_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z @ 0x69B66F99 (-_GetFolder2@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAPAU2@PAPAUIShellFolder2@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CMergedFolder::_FindNamespace(
        HDPA *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        struct CMergedFldrNamespace **a5)
{
  int i; // edi
  struct CMergedFldrNamespace *Ptr; // ecx
  INT_PTR v9; // [esp-4h] [ebp-10h]

  *a5 = 0;
  for ( i = 0; ; ++i )
  {
    if ( this[12] )
    {
      LODWORD(v9) = i;
      Ptr = (struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(this[12], v9);
    }
    else
    {
      Ptr = 0;
    }
    if ( !Ptr )
      break;
    if ( (a3 & a2) == (a2 & *((_DWORD *)Ptr + 6))
      && (((unsigned __int8)a3 & (unsigned __int8)a2 & 2) == 0 || !*((_DWORD *)Ptr + 7)) )
    {
      *a5 = Ptr;
      return Ptr != 0 ? 0 : -2147467259;
    }
  }
  Ptr = *a5;
  return Ptr != 0 ? 0 : -2147467259;
}
