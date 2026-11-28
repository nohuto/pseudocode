/*
 * XREFs of ?DragDropMenu@CIDLDropTarget@@IAEJKPAUIDataObject@@U_POINTL@@PAKPAUHKEY__@@3IK@Z @ 0x69C25807
 * Callers:
 *     ?Drop@CDrivesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69ADAD30 (-Drop@CDrivesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AF2C40 (-Drop@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?Drop@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CA3560 (-Drop@CLibraryDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z @ 0x69C2587C (-DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z.c)
 */

int __thiscall CIDLDropTarget::DragDropMenu(
        CIDLDropTarget *this,
        uintptr_t a2,
        struct _POINTL a3,
        unsigned int *a4,
        HKEY a5,
        HKEY a6,
        unsigned int a7,
        unsigned int a8)
{
  uintptr_t StackCookie; // [esp+4h] [ebp-2Ch] BYREF
  unsigned int v10; // [esp+Ch] [ebp-24h]
  unsigned int v11; // [esp+10h] [ebp-20h]
  LONG x; // [esp+14h] [ebp-1Ch]
  int v13; // [esp+18h] [ebp-18h]
  int v14; // [esp+1Ch] [ebp-14h]
  HKEY v15; // [esp+20h] [ebp-10h]
  int v16; // [esp+24h] [ebp-Ch]
  HKEY v17; // [esp+28h] [ebp-8h]

  StackCookie = a2;
  v10 = a7;
  v11 = a8;
  v15 = a5;
  v17 = a6;
  v13 = 0;
  v14 = 0;
  v16 = 0;
  x = a3.x;
  return CIDLDropTarget::DragDropMenuEx(this, (struct DRAGDROPMENUPARAM *)&StackCookie);
}
