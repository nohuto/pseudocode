/*
 * XREFs of ?ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z @ 0x69A37DE3
 * Callers:
 *     ?_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z @ 0x699A1B9F (-_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z.c)
 *     ?ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z @ 0x69A37DA0 (-ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z @ 0x69BB41A0 (-_AddDataToIDList@CResultsFolder@@AAEJPBU_ITEMID_CHILD@@HPAPAU2@@Z.c)
 *     ?SetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@PAPAU1@@Z @ 0x69C3ABA5 (-SetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@PAPAU1@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x6992B927 (-ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?UShortAdd@@YGJGGPAG@Z @ 0x69A39088 (-UShortAdd@@YGJGGPAG@Z.c)
 */

int __userpurge ILCloneWithHiddenID@<eax>(
        unsigned __int16 *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        void **a3,
        const struct _HIDDENITEMID *a4,
        struct _ITEMIDLIST_RELATIVE **a5)
{
  int v7; // edx
  int v8; // edi
  LPITEMIDLIST ID; // ebx
  int cb; // edi
  __int16 v11; // ax
  SIZE_T v13; // [esp-8h] [ebp-24h]
  size_t v14; // [esp-4h] [ebp-20h]
  size_t v15; // [esp-4h] [ebp-20h]
  unsigned int v16; // [esp+0h] [ebp-1Ch]
  unsigned __int16 v17; // [esp+0h] [ebp-1Ch]
  unsigned __int16 v18; // [esp+0h] [ebp-1Ch]
  void **v19; // [esp+4h] [ebp-18h]
  unsigned __int16 *v20; // [esp+4h] [ebp-18h]
  unsigned __int16 *v21; // [esp+4h] [ebp-18h]
  __int16 v22; // [esp+Ch] [ebp-10h]
  char *v23; // [esp+10h] [ebp-Ch]
  int Size; // [esp+14h] [ebp-8h]
  unsigned __int16 *Size_4; // [esp+18h] [ebp-4h] BYREF

  Size_4 = a1;
  *a3 = 0;
  if ( !a2 || !*a2 || a1[3] != 0xBEEF )
    return -2147024809;
  Size = ILGetSizeAndDepth(a2, 0);
  HIDWORD(v13) = a3;
  LODWORD(v13) = Size + *a1 + 2;
  v8 = CTCoAllocPolicy::Alloc((IMalloc *)(v7 + 1), (int)a3, v13, v16, v19);
  if ( v8 >= 0 )
  {
    LODWORD(v14) = Size;
    memcpy(*a3, a2, v14);
    v23 = (char *)*a3;
    ID = ILFindLastID((LPCITEMIDLIST)*a3);
    cb = ID->mkid.cb;
    if ( ILFindFirstHiddenID(&ID->mkid.cb) )
      v11 = *(_WORD *)((char *)ID + cb - 2);
    else
      v11 = cb;
    v22 = v11;
    LODWORD(v15) = *Size_4;
    memmove(&v23[Size - 2], Size_4, v15);
    v8 = UShortAdd((unsigned __int16)&Size_4, v17, v20);
    if ( v8 < 0
      || (*(_WORD *)&v23[Size - 2] = (_WORD)Size_4, v8 = UShortAdd((unsigned __int16)&Size_4, v18, v21), v8 < 0) )
    {
      CoTaskMemFree(*a3);
      *a3 = 0;
    }
    else
    {
      ID->mkid.cb = (unsigned __int16)Size_4;
      *(_WORD *)&v23[Size - 4 + *(unsigned __int16 *)&v23[Size - 2]] = v22;
    }
  }
  return v8;
}
