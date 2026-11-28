/*
 * XREFs of _lambda_9f346a29b7ee028c90c21cff28e1a543_::_lambda_9f346a29b7ee028c90c21cff28e1a543__0 @ 0x103A5FEF
 * Callers:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AAEJXZ @ 0x103A6DF4 (-_LoadImageAsync@CSplashScreenUIController@@AAEJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

volatile signed __int32 **__thiscall lambda_9f346a29b7ee028c90c21cff28e1a543_::_lambda_9f346a29b7ee028c90c21cff28e1a543__0(
        volatile signed __int32 **this,
        volatile signed __int32 **a2,
        volatile signed __int32 **a3,
        volatile signed __int32 **a4,
        volatile signed __int32 **a5)
{
  volatile signed __int32 *v6; // eax
  volatile signed __int32 *v7; // edi
  volatile signed __int32 *v8; // ebx
  std::_Ref_count_base *v9; // ecx
  volatile signed __int32 **result; // eax

  v6 = *a2;
  *this = *a2;
  if ( v6 )
    _InterlockedIncrement(v6);
  this[1] = *a3;
  this[2] = *a4;
  this[3] = 0;
  this[4] = 0;
  v7 = a5[1];
  v8 = *a5;
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 1);
    v9 = (std::_Ref_count_base *)this[4];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  this[4] = v7;
  result = this;
  this[3] = v8;
  return result;
}
