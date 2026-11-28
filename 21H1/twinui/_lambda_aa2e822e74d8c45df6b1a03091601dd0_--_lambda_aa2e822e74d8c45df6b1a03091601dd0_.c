/*
 * XREFs of _lambda_aa2e822e74d8c45df6b1a03091601dd0_::_lambda_aa2e822e74d8c45df6b1a03091601dd0_ @ 0x10316FC0
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b7c785bdeeffc22c5e845030fa2cfb5b_____lambda_b7c785bdeeffc22c5e845030fa2cfb5b___ @ 0x1031660E (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b7c785bdeeffc.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e894ab15f47b7e9d8c0c572058261da8_____lambda_e894ab15f47b7e9d8c0c572058261da8___ @ 0x10316658 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e894ab15f47b7.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b5dd3fd4cd927e7b452d24e45db4f9e_____lambda_2b5dd3fd4cd927e7b452d24e45db4f9e___ @ 0x1031AEC3 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2b5dd3fd4cd92.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa2e822e74d8c45df6b1a03091601dd0_____lambda_aa2e822e74d8c45df6b1a03091601dd0___ @ 0x1031D9AB (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa2e822e74d8c.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall lambda_aa2e822e74d8c45df6b1a03091601dd0_::_lambda_aa2e822e74d8c45df6b1a03091601dd0_(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v2; // esi
  _DWORD *v3; // esi

  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  this[1] = a2[1];
  v2 = a2 + 3;
  this[2] = a2[2];
  this[3] = 0;
  if ( this + 3 != a2 + 3 )
  {
    this[3] = *v2;
    *v2 = 0;
  }
  v3 = a2 + 4;
  this[4] = 0;
  if ( this + 4 != a2 + 4 )
  {
    this[4] = *v3;
    *v3 = 0;
  }
  this[5] = a2[5];
  return this;
}
