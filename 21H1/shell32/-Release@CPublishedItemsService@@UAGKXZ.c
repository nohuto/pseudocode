/*
 * XREFs of ?Release@CPublishedItemsService@@UAGKXZ @ 0x69966C40
 * Callers:
 *     _CPublishedItemsService_CreateInstance@12 @ 0x69966BD0 (_CPublishedItemsService_CreateInstance@12.c)
 *     ?Release@CPublishedItemsService@@W7AGKXZ @ 0x699AF1E0 (-Release@CPublishedItemsService@@W7AGKXZ.c)
 *     ?Release@CPublishedItemsService@@WM@AGKXZ @ 0x699AF1F0 (-Release@CPublishedItemsService@@WM@AGKXZ.c)
 * Callees:
 *     ??_GCPublishedItemsService@@AAEPAXI@Z @ 0x69966C96 (--_GCPublishedItemsService@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CPublishedItemsService::Release(CPublishedItemsService *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CPublishedItemsService::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
