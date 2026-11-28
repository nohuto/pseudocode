/*
 * XREFs of ?Enum@CINIPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAAF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QAEHH@Z @ 0x69AB5264 (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QAEHH@Z.c)
 *     ?SHCreateEnumPropStg@@YGJABU_GUID@@QBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAB7A6 (-SHCreateEnumPropStg@@YGJABU_GUID@@QBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSTG@@@Z.c)
 *     ?_EnumIniEntries@CINIPropStg@@IAEJPAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x69BABBB8 (-_EnumIniEntries@CINIPropStg@@IAEJPAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tag.c)
 *     ?_EnumRegEntries@CINIPropStg@@IAEJPAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z @ 0x69BABD8C (-_EnumRegEntries@CINIPropStg@@IAEJPAV-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tag.c)
 *     _DPA_Merge@24 @ 0x69CEDCB0 (_DPA_Merge@24.c)
 */

int __stdcall CINIPropStg::Enum(CINIPropStg *this, struct _tagpropertykey **ppv)
{
  int v2; // eax
  int v3; // ecx
  struct _DPA *v4; // esi
  int v5; // ebx
  int v6; // eax
  struct _DPA *v7; // edi
  const struct _GUID *v8; // eax
  LPARAM v10; // [esp-4h] [ebp-28h]
  unsigned int v11; // [esp+0h] [ebp-24h]
  struct IEnumSTATPROPSTG **v12; // [esp+4h] [ebp-20h]
  HDPA hdpaDest; // [esp+10h] [ebp-14h] BYREF
  HDPA hdpaSrc[3]; // [esp+14h] [ebp-10h] BYREF
  int v15; // [esp+20h] [ebp-4h]

  if ( !ppv )
    return -2147024809;
  *ppv = 0;
  hdpaDest = 0;
  v15 = 0;
  if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(&hdpaDest, 0) )
  {
    v2 = CINIPropStg::_EnumIniEntries(this, &hdpaDest);
    v4 = hdpaDest;
    v5 = v2;
    if ( v2 >= 0 )
    {
      hdpaSrc[0] = 0;
      LOBYTE(v15) = 1;
      if ( CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create(hdpaSrc, v3) )
      {
        v6 = CINIPropStg::_EnumRegEntries(this, hdpaSrc);
        v7 = hdpaSrc[0];
        v5 = v6;
        if ( v6 >= 0 )
        {
          LODWORD(v10) = 0;
          DPA_Merge(v4, hdpaSrc[0], 4u, DpaPropKeyCompare, (PFNDPAMERGE)DpaPropKeyMerge, v10);
          if ( v4 )
            v8 = *(const struct _GUID **)v4;
          else
            v8 = 0;
          v5 = SHCreateEnumPropStg(v8, (const struct _tagpropertykey *const *const)ppv, v11, v12);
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
