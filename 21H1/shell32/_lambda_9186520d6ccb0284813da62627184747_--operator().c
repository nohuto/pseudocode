/*
 * XREFs of _lambda_9186520d6ccb0284813da62627184747_::operator() @ 0x699875F8
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_9186520d6ccb0284813da62627184747___ @ 0x69986EC1 (CSRWLockResourceGuardBase--ExecuteReader__lambda_9186520d6ccb0284813da62627184747___.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall lambda_9186520d6ccb0284813da62627184747_::operator()(_DWORD **this)
{
  int v2; // ebx
  _DWORD *v3; // esi
  _DWORD *v4; // edi
  _DWORD *v5; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  const struct _GUID *v8; // [esp+4h] [ebp-8h]

  v2 = 0;
  v3 = *this + 8;
  if ( IsEqualGUID(v7, v8) )
    return -2147467259;
  v4 = (_DWORD *)*this[1];
  *v4 = *v3;
  v5 = v3 + 1;
  *++v4 = *v5++;
  *++v4 = *v5;
  v4[1] = v5[1];
  return v2;
}
