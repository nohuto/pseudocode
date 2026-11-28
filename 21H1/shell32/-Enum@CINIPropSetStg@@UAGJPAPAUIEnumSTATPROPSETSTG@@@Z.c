/*
 * XREFs of ?Enum@CINIPropSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAAE30
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QAEHH@Z @ 0x69AB5264 (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QAEHH@Z.c)
 *     ?SHCreateSetStgEnum@@YGJQBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAB846 (-SHCreateSetStgEnum@@YGJQBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?_EnumIniEntries@CINIPropSetStg@@IAEJPAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x69BABAE8 (-_EnumIniEntries@CINIPropSetStg@@IAEJPAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_.c)
 *     ?_EnumRegEntries@CINIPropSetStg@@IAEJPAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x69BABCC7 (-_EnumRegEntries@CINIPropSetStg@@IAEJPAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_.c)
 *     _DPA_Merge@24 @ 0x69CEDCB0 (_DPA_Merge@24.c)
 */

int __stdcall CINIPropSetStg::Enum(CINIPropSetStg *this, struct _tagpropertykey **a2)
{
  int v2; // eax
  int v3; // ecx
  struct _DPA *v4; // esi
  int v5; // ebx
  int v6; // eax
  struct _DPA *v7; // edi
  LPARAM v9; // [esp-4h] [ebp-28h]
  unsigned int v10; // [esp+0h] [ebp-24h]
  struct IEnumSTATPROPSETSTG **v11; // [esp+4h] [ebp-20h]
  HDPA hdpaDest; // [esp+10h] [ebp-14h] BYREF
  HDPA hdpaSrc[3]; // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+20h] [ebp-4h]

  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  hdpaDest = 0;
  v14 = 0;
  if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(&hdpaDest, 0) )
  {
    v2 = CINIPropSetStg::_EnumIniEntries((char *)this - 8, &hdpaDest);
    v4 = hdpaDest;
    v5 = v2;
    if ( v2 >= 0 )
    {
      hdpaSrc[0] = 0;
      LOBYTE(v14) = 1;
      if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(hdpaSrc, v3) )
      {
        v6 = CINIPropSetStg::_EnumRegEntries((char *)this - 8, hdpaSrc);
        v7 = hdpaSrc[0];
        v5 = v6;
        if ( v6 >= 0 )
        {
          LODWORD(v9) = 0;
          DPA_Merge(v4, hdpaSrc[0], 4u, DpaPropKeyCompare, (PFNDPAMERGE)DpaPropKeyMerge, v9);
          v5 = SHCreateSetStgEnum((const struct _tagpropertykey *const *const)a2, v10, v11);
        }
        if ( v7 )
          DPA_DestroyCallback(v7, DPA_LocalFreeCB<_SID>, 0);
      }
      else
      {
        v5 = -2147287032;
        if ( hdpaSrc[0] )
          CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(hdpaSrc);
      }
    }
    if ( v4 )
      DPA_DestroyCallback(v4, DPA_LocalFreeCB<_SID>, 0);
  }
  else
  {
    v5 = -2147287032;
    if ( hdpaDest )
      CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(&hdpaDest);
  }
  return v5;
}
