/*
 * XREFs of ?FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z @ 0x69C4C87F
 * Callers:
 *     ?GetXP_Map_i@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D0CE (-GetXP_Map_i@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_pi@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D2E6 (-GetXP_Map_pi@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_u@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D3E0 (-GetXP_Map_u@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_usersFilesDescription@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D4C5 (-GetXP_Map_usersFilesDescription@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C9D4B8 (-GetXP_Map_PropertyDefaultValues@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C9D5A0 (-GetXP_Map_PropertyMapList@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ??_GXMLPROP_ITEM@@QAEPAXI@Z @ 0x69C4C339 (--_GXMLPROP_ITEM@@QAEPAXI@Z.c)
 *     ?Attach@CXmlPropMapCleaner@@QAEXPAUXMLPROP_ITEM@@@Z @ 0x69C4C74F (-Attach@CXmlPropMapCleaner@@QAEXPAUXMLPROP_ITEM@@@Z.c)
 *     ?UpdateNamespaceUriItem@@YGJPAUXMLPROP_ITEM@@@Z @ 0x69C4ED2B (-UpdateNamespaceUriItem@@YGJPAUXMLPROP_ITEM@@@Z.c)
 */

int __fastcall FinalizeMap(XMLPROP_ITEM *a1, CXmlPropMapCleaner *a2)
{
  int updated; // ebx
  struct XMLPROP_ITEM *v5; // [esp+0h] [ebp-Ch]

  updated = UpdateNamespaceUriItem(v5);
  if ( updated >= 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)a2, (signed __int32)a1, 0) )
    {
      if ( a1 )
        XMLPROP_ITEM::`scalar deleting destructor'(a1, (unsigned int)a2);
    }
    else
    {
      CXmlPropMapCleaner::Attach(a2, a1);
    }
  }
  return updated;
}
