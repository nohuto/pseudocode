/*
 * XREFs of ?Initialize@CPublishedItem@@UAEJPBG@Z @ 0x69C4DB80
 * Callers:
 *     _CPublishedItem_CreateInstance@12 @ 0x69C51BD2 (_CPublishedItem_CreateInstance@12.c)
 * Callees:
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?Initialize@CPublishBase@@UAEJPBG@Z @ 0x69C4DB30 (-Initialize@CPublishBase@@UAEJPBG@Z.c)
 */

int __thiscall CPublishedItem::Initialize(void **this, unsigned __int16 *a2)
{
  int v3; // edx
  HDPA v4; // eax

  v3 = CPublishBase::Initialize(this, a2);
  if ( v3 >= 0 )
  {
    v4 = DPA_Create(3);
    this[9] = v4;
    return v4 != 0 ? 0 : -2147024882;
  }
  return v3;
}
