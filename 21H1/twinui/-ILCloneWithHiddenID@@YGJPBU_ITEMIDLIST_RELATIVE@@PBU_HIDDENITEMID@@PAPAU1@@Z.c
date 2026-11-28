/*
 * XREFs of ?ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z @ 0x10221E96
 * Callers:
 *     ?ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z @ 0x10221E68 (-ILAppendHiddenID@@YGPAU_ITEMIDLIST_RELATIVE@@PAU1@PBU_HIDDENITEMID@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x10221FA6 (-ILFindFirstHiddenID@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?UShortAdd@@YGJGGPAG@Z @ 0x1022266B (-UShortAdd@@YGJGGPAG@Z.c)
 */

int __userpurge ILCloneWithHiddenID@<eax>(
        unsigned __int16 *a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        void **a3,
        const struct _HIDDENITEMID *a4,
        struct _ITEMIDLIST_RELATIVE **a5)
{
  UINT v7; // eax
  int v8; // ecx
  int v9; // edi
  LPITEMIDLIST ID; // ebx
  int cb; // edi
  __int16 v12; // ax
  size_t v14; // [esp-4h] [ebp-20h]
  size_t v15; // [esp-4h] [ebp-20h]
  unsigned int v16; // [esp+0h] [ebp-1Ch]
  const struct _ITEMIDLIST_RELATIVE *v17; // [esp+0h] [ebp-1Ch]
  unsigned __int16 v18; // [esp+0h] [ebp-1Ch]
  unsigned __int16 v19; // [esp+0h] [ebp-1Ch]
  void **v20; // [esp+4h] [ebp-18h]
  unsigned __int16 *v21; // [esp+4h] [ebp-18h]
  unsigned __int16 *v22; // [esp+4h] [ebp-18h]
  __int16 v24; // [esp+10h] [ebp-Ch]
  _WORD *v25; // [esp+14h] [ebp-8h]
  size_t Size; // [esp+18h] [ebp-4h] BYREF

  *a3 = 0;
  if ( !a2 || !a2->mkid.cb || a1[3] != 0xBEEF )
    return -2147024809;
  v7 = ILGetSize(a2);
  v8 = *a1 + 2;
  LODWORD(Size) = v7;
  v9 = CTCoAllocPolicy::Alloc(1, (void *)(v7 + v8), a3, v16, v20);
  if ( v9 >= 0 )
  {
    LODWORD(v14) = Size;
    memcpy(*a3, a2, v14);
    ID = ILFindLastID((LPCITEMIDLIST)*a3);
    cb = ID->mkid.cb;
    if ( ILFindFirstHiddenID(v17) )
      v12 = *(_WORD *)((char *)ID + cb - 2);
    else
      v12 = cb;
    v24 = v12;
    LODWORD(v15) = *a1;
    v25 = (char *)*a3 + Size - 2;
    memmove(v25, a1, v15);
    v9 = UShortAdd((unsigned __int16)&Size, v18, v21);
    if ( v9 < 0 || (*v25 = Size, v9 = UShortAdd((unsigned __int16)&Size, v19, v22), v9 < 0) )
    {
      CoTaskMemFree(*a3);
      *a3 = 0;
    }
    else
    {
      ID->mkid.cb = Size;
      *(_WORD *)((char *)v25 + (unsigned __int16)*v25 - 2) = v24;
    }
  }
  return v9;
}
