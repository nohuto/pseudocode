/*
 * XREFs of ?RuntimeClassInitialize@CImpressionData@@QAEJPBG@Z @ 0x102111AA
 * Callers:
 *     ??$MakeAndInitialize@VCImpressionData@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCImpressionData@@AAPBG@Z @ 0x101F2F4E (--$MakeAndInitialize@VCImpressionData@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCImpressionData@@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall CImpressionData::RuntimeClassInitialize(RTL_SRWLOCK *this, unsigned __int16 *a2)
{
  RTL_SRWLOCK *v3; // edi
  int v4; // esi

  v3 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &this[4].Ptr,
         a2,
         0xFFFFFFFF);
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return v4;
}
