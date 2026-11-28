/*
 * XREFs of ?ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z @ 0x69916D09
 * Callers:
 *     _GetAppIDFromIDList @ 0x698FCAE4 (_GetAppIDFromIDList.c)
 *     _AreSameAppID @ 0x699167D8 (_AreSameAppID.c)
 *     ?GetAppIDForPinnedItem@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69916980 (-GetAppIDForPinnedItem@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z.c)
 *     GetPinSourceForPinnedItem @ 0x69916C46 (GetPinSourceForPinnedItem.c)
 *     ?FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z @ 0x6999F471 (-FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69C39BD0 (-ItemChangeNotify@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x6992B8A9 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

BOOL __userpurge ILGetHiddenStringAllocW@<eax>(int a1@<ecx>, void **a2@<ebx>, unsigned int a3@<edi>, void **a4)
{
  int v4; // esi
  int v5; // eax
  const void *v6; // edi
  _WORD *v7; // ecx
  int v8; // edx
  void *v10; // ebx
  size_t v12; // [esp-Ch] [ebp-10h]

  v4 = -2147467259;
  v5 = ILFindHiddenIDOn(a1);
  if ( v5 )
  {
    if ( *(_WORD *)(v5 + 8) == 2 )
    {
      v6 = (const void *)(v5 + 10);
      v7 = (_WORD *)(v5 + 10);
      v8 = v5 + 12;
      while ( *v7++ )
        ;
      v10 = (void *)(2 * (((int)v7 - v8) >> 1) + 2);
      v4 = CTCoAllocPolicy::Alloc(v10, (unsigned int)a4, a3, a2);
      if ( v4 >= 0 )
      {
        LODWORD(v12) = v10;
        memcpy(*a4, v6, v12);
      }
    }
  }
  return v4 >= 0;
}
