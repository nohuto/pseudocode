/*
 * XREFs of ?_AddItemChangeRecord@CEnumTask@@AAEJPAUtagITEM_CHANGE_RECORD@@@Z @ 0x69C2A48A
 * Callers:
 *     ?_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z @ 0x69C2A4C4 (-_AddObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@H@Z.c)
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AAEXXZ @ 0x69C2A6D3 (-_EmptyViewForIncrEnum@CEnumTask@@AAEXXZ.c)
 *     ?_RemoveObject@CEnumTask@@AAEJHPBUtagITEMKEY@@@Z @ 0x69C2BFBF (-_RemoveObject@CEnumTask@@AAEJHPBUtagITEMKEY@@@Z.c)
 *     ?_UpdateObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@1@Z @ 0x69C2C3A4 (-_UpdateObject@CEnumTask@@AAEJHPAUIItemStore@@PBUtagITEMKEY@@1@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z @ 0x698A5F13 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 */

int __thiscall CEnumTask::_AddItemChangeRecord(CEnumTask *this, struct tagITEM_CHANGE_RECORD *pitem)
{
  HDSA *v2; // esi
  HDSA v3; // eax
  int v4; // ecx

  v2 = (HDSA *)((char *)this + 100);
  v3 = (HDSA)*((_DWORD *)this + 25);
  if ( !v3 )
  {
    CDSA_Base<MVPTOKENDATA>::Create((HDSA *)this + 25, 128);
    v3 = *v2;
  }
  v4 = -2147024882;
  if ( v3 )
    return CDSA_Base<_tagpropertykey>::AppendItem(v2, pitem, -2147024882);
  return v4;
}
