/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_a2685da6e975cd21da8d869be76948c7___lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d___ @ 0x102AA018
 * Callers:
 *     _lambda_6ae51834f377409abf97a79b2c908779_::operator() @ 0x102AB202 (_lambda_6ae51834f377409abf97a79b2c908779_--operator().c)
 * Callees:
 *     _lambda_260973891b81fd962c9b0723c488a77b_::operator() @ 0x1015388B (_lambda_260973891b81fd962c9b0723c488a77b_--operator().c)
 *     _lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d_::operator() @ 0x102AB1C7 (_lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d_--operator().c)
 */

int __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_a2685da6e975cd21da8d869be76948c7___lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d___(
        volatile signed __int32 *a1,
        _DWORD **a2,
        int a3)
{
  _DWORD **v4; // eax
  int i; // esi
  int v6; // edx
  signed __int32 v7; // ebx
  signed __int32 v10; // [esp+10h] [ebp-4h] BYREF

  v4 = a2;
  for ( i = *a1; ; i = v7 )
  {
    v6 = lambda_260973891b81fd962c9b0723c488a77b_::operator()(v4, i, &v10);
    if ( v6 < 0 )
      break;
    v7 = _InterlockedCompareExchange(a1, v10, i);
    if ( v7 == i )
      break;
    lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d_::operator()(a3);
    v4 = a2;
  }
  return v6;
}
