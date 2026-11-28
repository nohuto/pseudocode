/*
 * XREFs of ?ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x6992B927
 * Callers:
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x6999EF15 (-CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z @ 0x69A37DE3 (-ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B67DAD (-_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 * Callees:
 *     <none>
 */

const struct _HIDDENITEMID *__thiscall ILFindFirstHiddenID(unsigned __int16 *this)
{
  unsigned int v1; // esi
  char *v2; // edx
  int v3; // eax
  unsigned int v4; // eax

  v1 = *this;
  v2 = 0;
  v3 = *(unsigned __int16 *)((char *)this + v1 - 2);
  if ( (_WORD)v3 )
  {
    if ( v3 + 8 < v1 )
    {
      v2 = (char *)this + v3;
      v4 = *(unsigned __int16 *)((char *)this + v3);
      if ( v4 < 8 || *((_WORD *)v2 + 3) != 0xBEEF || *(unsigned __int16 *)((char *)this + v1 - 2) + v4 > v1 )
        return 0;
    }
  }
  return (const struct _HIDDENITEMID *)v2;
}
