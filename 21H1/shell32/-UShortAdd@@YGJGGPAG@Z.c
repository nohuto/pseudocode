/*
 * XREFs of ?UShortAdd@@YGJGGPAG@Z @ 0x69A39088
 * Callers:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@PAPAU2@@Z @ 0x69A37B81 (-HiddenProperties_CreateIDListWithPropStore@@YGJW4IDLHID@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIUnknown@@.c)
 *     ?ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z @ 0x69A37DE3 (-ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B67DAD (-_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge UShortAdd@<eax>(
        __int16 a1@<dx>,
        unsigned __int16 a2@<cx>,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        unsigned __int16 *a5)
{
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // dx
  unsigned int result; // eax

  v6 = a2 + a1;
  v5 = v6;
  if ( v6 < a2 )
    v6 = -1;
  result = v5 < a2 ? 0x80070216 : 0;
  *a3 = v6;
  return result;
}
