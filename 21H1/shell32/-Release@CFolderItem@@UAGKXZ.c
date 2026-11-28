/*
 * XREFs of ?Release@CFolderItem@@UAGKXZ @ 0x69CC8030
 * Callers:
 *     ?Release@CFolderItem@@W3AGKXZ @ 0x699B43D0 (-Release@CFolderItem@@W3AGKXZ.c)
 *     ?Release@CFolderItem@@W7AGKXZ @ 0x699B43E0 (-Release@CFolderItem@@W7AGKXZ.c)
 *     ?Release@CFolderItem@@WBA@AGKXZ @ 0x699B43F0 (-Release@CFolderItem@@WBA@AGKXZ.c)
 *     ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F (-CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z.c)
 *     ?_GetIDListFromVariant@CFolderItem@@SGPAU_ITEMID_CHILD@@PBUtagVARIANT@@@Z @ 0x69CC8293 (-_GetIDListFromVariant@CFolderItem@@SGPAU_ITEMID_CHILD@@PBUtagVARIANT@@@Z.c)
 *     _CFolderItem_CreateInstance@12 @ 0x69CC8C30 (_CFolderItem_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderItem@@EAE@XZ @ 0x69CC7459 (--1CFolderItem@@EAE@XZ.c)
 */

signed __int32 __stdcall CFolderItem::Release(CFolderItem *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CFolderItem::~CFolderItem(this);
    operator delete(this);
  }
  return v1;
}
