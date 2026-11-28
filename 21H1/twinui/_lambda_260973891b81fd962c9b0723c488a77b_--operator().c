/*
 * XREFs of _lambda_260973891b81fd962c9b0723c488a77b_::operator() @ 0x1015388B
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_260973891b81fd962c9b0723c488a77b___lambda_75bb68f0e395d341b232ffa8e5a8d53f___ @ 0x101533B3 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_260973891b81fd962c9b0723c488a77b___lambda_75.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_62f8b0e4e6b71d97f66a0397364721ab___lambda_73f8898e7308613d33afc862e10a9c05___ @ 0x10219B4F (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_62f8b0e4e6b71d97f66a0397364721ab___lambda_73.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_0d86c658b5d7bb5850dee7b5f993e5af___lambda_b59e5a246756778ef556101afc9af096___ @ 0x10268622 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_0d86c658b5d7bb5850dee7b5f993e5af___lambda_b5.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_f16befefac78c89d5b0e9b5f60da8de9___lambda_705e2829ff0f2095367d181ac53b8100___ @ 0x1026866E (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_f16befefac78c89d5b0e9b5f60da8de9___lambda_70.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_43e4de26a0ae0a464ada52a194a91e49___lambda_b0a58897c201b0fc75c55af114dee3cf___ @ 0x102686BA (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_43e4de26a0ae0a464ada52a194a91e49___lambda_b0.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_a2685da6e975cd21da8d869be76948c7___lambda_63e9e3bb6a57cd6b3e890d9a11b2ad1d___ @ 0x102AA018 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_a2685da6e975cd21da8d869be76948c7___lambda_63.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_260973891b81fd962c9b0723c488a77b_::operator()(_DWORD **this, int a2, _DWORD *a3)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(**this + 32) + 64))(
             *(_DWORD *)(**(_DWORD **)(**this + 32) + 64),
             *(_DWORD *)(**this + 32),
             a2,
             *this[1],
             *this[2],
             *this[3]);
  if ( result >= 0 )
    *a3 = a2 + *(_DWORD *)*this[3];
  return result;
}
