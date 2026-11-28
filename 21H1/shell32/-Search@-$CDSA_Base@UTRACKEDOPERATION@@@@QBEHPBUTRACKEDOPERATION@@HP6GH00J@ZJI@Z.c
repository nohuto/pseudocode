/*
 * XREFs of ?Search@?$CDSA_Base@UTRACKEDOPERATION@@@@QBEHPBUTRACKEDOPERATION@@HP6GH00J@ZJI@Z @ 0x6995D19E
 * Callers:
 *     ?OperationEvent@CTrackEvents@@UAGJPBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6995D050 (-OperationEvent@CTrackEvents@@UAGJPBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?s_CompareOperationID@CTrackEvents@@CGHPBUTRACKEDOPERATION@@0J@Z @ 0x6995D1E5 (-s_CompareOperationID@CTrackEvents@@CGHPBUTRACKEDOPERATION@@0J@Z.c)
 */

int __thiscall CDSA_Base<TRACKEDOPERATION>::Search(
        HDSA *this,
        struct TRACKEDOPERATION *a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v7; // edi
  int v8; // esi
  const struct TRACKEDOPERATION *ItemPtr; // eax

  if ( *this )
    v7 = *(_DWORD *)*this;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 <= 0 )
    return -1;
  while ( 1 )
  {
    ItemPtr = (const struct TRACKEDOPERATION *)g_pfn_DSA_GetItemPtr(*this, v8);
    if ( !CTrackEvents::s_CompareOperationID(a2, ItemPtr, 0) )
      break;
    if ( ++v8 >= v7 )
      return -1;
  }
  return v8;
}
