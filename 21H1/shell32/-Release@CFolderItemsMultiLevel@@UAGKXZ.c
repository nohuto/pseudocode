/*
 * XREFs of ?Release@CFolderItemsMultiLevel@@UAGKXZ @ 0x69CC9430
 * Callers:
 *     ?Release@CFolderItemsMultiLevel@@W3AGKXZ @ 0x699B4490 (-Release@CFolderItemsMultiLevel@@W3AGKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@W7AGKXZ @ 0x699B44A0 (-Release@CFolderItemsMultiLevel@@W7AGKXZ.c)
 *     ?Release@CFolderItemsMultiLevel@@WBA@AGKXZ @ 0x699B44B0 (-Release@CFolderItemsMultiLevel@@WBA@AGKXZ.c)
 *     ?Release@CEnumFolderItemsMultiLevel@@UAGKXZ @ 0x69CC93F0 (-Release@CEnumFolderItemsMultiLevel@@UAGKXZ.c)
 *     _CFolderItemsMultiLevel_CreateInstance@12 @ 0x69CC9810 (_CFolderItemsMultiLevel_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderItemsMultiLevel@@MAE@XZ @ 0x69CC8CFE (--1CFolderItemsMultiLevel@@MAE@XZ.c)
 */

signed __int32 __stdcall CFolderItemsMultiLevel::Release(CFolderItemsMultiLevel *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CFolderItemsMultiLevel::~CFolderItemsMultiLevel(this);
    operator delete(this);
  }
  return v1;
}
