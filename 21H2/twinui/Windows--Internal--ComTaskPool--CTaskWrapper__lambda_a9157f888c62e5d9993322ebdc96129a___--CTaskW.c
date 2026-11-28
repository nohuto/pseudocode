/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a___::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a_____lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x180389740
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x18038A494 (Windows--Internal--ComTaskPool--QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18004EEEC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a___::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a_____lambda_a9157f888c62e5d9993322ebdc96129a___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rdi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  v4 = a2 + 1;
  a1[3] = 0LL;
  if ( a1 + 3 != v4 )
  {
    a1[3] = *v4;
    *v4 = 0LL;
  }
  *a1 = &off_1804888A8;
  return a1;
}
