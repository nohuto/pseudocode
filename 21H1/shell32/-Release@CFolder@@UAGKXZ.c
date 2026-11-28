/*
 * XREFs of ?Release@CFolder@@UAGKXZ @ 0x69CCB960
 * Callers:
 *     ??1CShellFolderView@@EAE@XZ @ 0x698F512D (--1CShellFolderView@@EAE@XZ.c)
 *     ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z @ 0x69977449 (-CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z.c)
 *     ?Release@CFolder@@W3AGKXZ @ 0x699B45D0 (-Release@CFolder@@W3AGKXZ.c)
 *     ?Release@CFolder@@W7AGKXZ @ 0x699B45E0 (-Release@CFolder@@W7AGKXZ.c)
 *     ?Release@CFolder@@WBA@AGKXZ @ 0x699B45F0 (-Release@CFolder@@WBA@AGKXZ.c)
 *     ?Release@CFolder@@WCI@AGKXZ @ 0x699B4600 (-Release@CFolder@@WCI@AGKXZ.c)
 *     ??1CFolderItem@@EAE@XZ @ 0x69CC7459 (--1CFolderItem@@EAE@XZ.c)
 *     ?CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z @ 0x69CC777E (-CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z.c)
 *     ??1CFolderItemsMultiLevel@@MAE@XZ @ 0x69CC8CFE (--1CFolderItemsMultiLevel@@MAE@XZ.c)
 *     ?CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z @ 0x69CCAD2B (-CFolder_Create@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@ABU_GUID@@PAPAX@Z.c)
 *     ??1CFolderItems@@MAE@XZ @ 0x69CCC340 (--1CFolderItems@@MAE@XZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolder@@EAE@XZ @ 0x69CCAC0F (--1CFolder@@EAE@XZ.c)
 */

signed __int32 __stdcall CFolder::Release(CFolder *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
  {
    CFolder::~CFolder(this);
    operator delete(this);
  }
  return v1;
}
