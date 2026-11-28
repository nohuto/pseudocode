/*
 * XREFs of _lambda_9f346a29b7ee028c90c21cff28e1a543_::_lambda_9f346a29b7ee028c90c21cff28e1a543_ @ 0x103A5F9F
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f346a29b7ee028c90c21cff28e1a543_____lambda_9f346a29b7ee028c90c21cff28e1a543___ @ 0x103A5C92 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9f346a29b7ee0.c)
 * Callees:
 *     <none>
 */

int *__thiscall lambda_9f346a29b7ee028c90c21cff28e1a543_::_lambda_9f346a29b7ee028c90c21cff28e1a543_(int *this, int *a2)
{
  int *v3; // esi
  int *v4; // edi
  int v5; // eax
  int v6; // ecx

  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  v3 = this + 3;
  this[1] = a2[1];
  v4 = a2 + 3;
  this[2] = a2[2];
  this[3] = 0;
  this[4] = 0;
  if ( this + 3 != a2 + 3 )
  {
    this[4] = a2[4];
    v5 = *v4;
    a2[4] = 0;
    v6 = *v3;
    *v3 = v5;
    *v4 = v6;
  }
  return this;
}
