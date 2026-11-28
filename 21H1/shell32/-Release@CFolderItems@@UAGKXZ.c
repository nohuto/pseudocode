/*
 * XREFs of ?Release@CFolderItems@@UAGKXZ @ 0x69CCC9E0
 * Callers:
 *     ?Release@CFolderItems@@W3AGKXZ @ 0x699B4660 (-Release@CFolderItems@@W3AGKXZ.c)
 *     ?Release@CFolderItems@@W7AGKXZ @ 0x699B4670 (-Release@CFolderItems@@W7AGKXZ.c)
 *     ?CFolderItems_Create@@YGJPAVCFolder@@HPAPAUFolderItems@@@Z @ 0x69CCC3FD (-CFolderItems_Create@@YGJPAVCFolder@@HPAPAUFolderItems@@@Z.c)
 *     ?Release@CEnumFolderItems@@UAGKXZ @ 0x69CCC9A0 (-Release@CEnumFolderItems@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderItems@@MAE@XZ @ 0x69CCC340 (--1CFolderItems@@MAE@XZ.c)
 */

signed __int32 __stdcall CFolderItems::Release(CFolderItems *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
  {
    CFolderItems::~CFolderItems(this);
    operator delete(this);
  }
  return v1;
}
