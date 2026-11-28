/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_cd7534de72f840e5206c6609760dbffd___lambda_db2e5d901a72eb71c853adb23c2622d5___ @ 0x69B99647
 * Callers:
 *     _lambda_76b5c9425273845ce3235938a517e866_::operator() @ 0x69B9A19A (_lambda_76b5c9425273845ce3235938a517e866_--operator().c)
 * Callees:
 *     _lambda_cd7534de72f840e5206c6609760dbffd_::operator() @ 0x69B9A274 (_lambda_cd7534de72f840e5206c6609760dbffd_--operator().c)
 *     _lambda_f17780a2dba83e29dca138f2888961eb_::operator() @ 0x69B9A2C3 (_lambda_f17780a2dba83e29dca138f2888961eb_--operator().c)
 */

int __thiscall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_cd7534de72f840e5206c6609760dbffd___lambda_db2e5d901a72eb71c853adb23c2622d5___(
        volatile signed __int32 *this,
        int a2)
{
  volatile signed __int32 i; // esi
  int v4; // edx
  signed __int32 v5; // ebx
  signed __int32 v7; // [esp+10h] [ebp-4h] BYREF

  for ( i = *this; ; i = v5 )
  {
    v4 = lambda_cd7534de72f840e5206c6609760dbffd_::operator()(i, &v7);
    if ( v4 < 0 )
      break;
    v5 = _InterlockedCompareExchange(this, v7, i);
    if ( v5 == i )
      break;
    lambda_f17780a2dba83e29dca138f2888961eb_::operator()(a2);
  }
  return v4;
}
