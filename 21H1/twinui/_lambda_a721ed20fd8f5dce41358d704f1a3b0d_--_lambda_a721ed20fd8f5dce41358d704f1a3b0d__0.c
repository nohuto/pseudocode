/*
 * XREFs of _lambda_a721ed20fd8f5dce41358d704f1a3b0d_::_lambda_a721ed20fd8f5dce41358d704f1a3b0d__0 @ 0x103A6092
 * Callers:
 *     ?Init@CSplashScreenUIController@@QAEJ_N@Z @ 0x103A69FF (-Init@CSplashScreenUIController@@QAEJ_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

void *__thiscall lambda_a721ed20fd8f5dce41358d704f1a3b0d_::_lambda_a721ed20fd8f5dce41358d704f1a3b0d__0(
        void *this,
        int *a2,
        _BYTE *a3,
        volatile signed __int32 **a4)
{
  int v5; // edi
  int v6; // ebx
  std::_Ref_count_base *v7; // ecx
  volatile signed __int32 *v8; // eax

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  v5 = a2[1];
  v6 = *a2;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 4));
    v7 = (std::_Ref_count_base *)*((_DWORD *)this + 1);
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
  }
  *((_DWORD *)this + 1) = v5;
  *(_DWORD *)this = v6;
  *((_BYTE *)this + 8) = *a3;
  v8 = *a4;
  *((_DWORD *)this + 3) = *a4;
  if ( v8 )
    _InterlockedIncrement(v8);
  return this;
}
