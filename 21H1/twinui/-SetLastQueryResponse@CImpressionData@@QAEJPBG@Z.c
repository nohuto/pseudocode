/*
 * XREFs of ?SetLastQueryResponse@CImpressionData@@QAEJPBG@Z @ 0x10211367
 * Callers:
 *     _lambda_dc2f1578dabf8d2afc333c912c62d707_::operator() @ 0x101F68E2 (_lambda_dc2f1578dabf8d2afc333c912c62d707_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall CImpressionData::SetLastQueryResponse(RTL_SRWLOCK *this, unsigned __int16 *a2)
{
  RTL_SRWLOCK *v3; // edi
  int v4; // esi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &this[51].Ptr,
         a2,
         0xFFFFFFFF);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return v4;
}
