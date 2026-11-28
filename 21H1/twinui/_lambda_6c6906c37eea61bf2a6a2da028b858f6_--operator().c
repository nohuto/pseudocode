/*
 * XREFs of _lambda_6c6906c37eea61bf2a6a2da028b858f6_::operator() @ 0x10201019
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_6c6906c37eea61bf2a6a2da028b858f6___lambda_8c9796dc6fe9e37c4ec82303e764df2f___ @ 0x101FFEB5 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_6c6906c37eea61bf2a6a2da028b858f6___lambda_8c.c)
 *     _lambda_02e4a8ca1a7a4a6b57cda5e2f6a096ff_::operator() @ 0x10201063 (_lambda_02e4a8ca1a7a4a6b57cda5e2f6a096ff_--operator().c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_acaaa84a78ffbeab21ad35c49aaf40bb___lambda_b57386ebc215ef6a1ce54c403a6860f9___ @ 0x1032DBF0 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_acaaa84a78ffbeab21ad35c49aaf40bb___lambda_b5.c)
 *     _lambda_db73656d98a5d9d0e37d1301d203bc25_::operator() @ 0x1032F230 (_lambda_db73656d98a5d9d0e37d1301d203bc25_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_6c6906c37eea61bf2a6a2da028b858f6_::operator()(_DWORD **this, int a2, _DWORD *a3)
{
  int result; // eax

  result = (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(**this + 16) + 64))(
             *(_DWORD *)(**(_DWORD **)(**this + 16) + 64),
             *(_DWORD *)(**this + 16),
             a2,
             *this[1],
             *this[2],
             *this[3]);
  if ( result >= 0 )
    *a3 = a2 + *(_DWORD *)*this[3];
  return result;
}
