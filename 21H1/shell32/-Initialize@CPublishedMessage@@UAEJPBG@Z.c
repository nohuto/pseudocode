/*
 * XREFs of ?Initialize@CPublishedMessage@@UAEJPBG@Z @ 0x69C4DBC0
 * Callers:
 *     _CPublishedMessage_CreateInstance@12 @ 0x69C51C57 (_CPublishedMessage_CreateInstance@12.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@QAEHH@Z @ 0x69AC83B8 (-Create@-$CDPA_Base@UIPublishedItemDescription@@V-$CTContainer_PolicyRelease@UIPublishedItemDesc.c)
 *     ?Initialize@CPublishBase@@UAEJPBG@Z @ 0x69C4DB30 (-Initialize@CPublishBase@@UAEJPBG@Z.c)
 */

int __thiscall CPublishedMessage::Initialize(CPublishedMessage *this, unsigned __int16 *a2)
{
  int result; // eax
  int v4; // ecx

  result = CPublishBase::Initialize((void **)this, a2);
  if ( result >= 0 )
    return CDPA_Base<IPublishedItemDescription,CTContainer_PolicyRelease<IPublishedItemDescription>>::Create(
             (HDPA *)this + 6,
             v4)
         ? 0
         : -2147024882;
  return result;
}
