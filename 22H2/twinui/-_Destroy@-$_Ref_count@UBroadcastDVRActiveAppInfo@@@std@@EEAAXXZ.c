/*
 * XREFs of ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180095F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall std::_Ref_count<BroadcastDVRActiveAppInfo>::_Destroy(__int64 a1)
{
  BroadcastDVRActiveAppInfo *v1; // rcx
  void *result; // rax

  v1 = *(BroadcastDVRActiveAppInfo **)(a1 + 16);
  if ( v1 )
    return BroadcastDVRActiveAppInfo::`scalar deleting destructor'(v1, 1u);
  return result;
}
