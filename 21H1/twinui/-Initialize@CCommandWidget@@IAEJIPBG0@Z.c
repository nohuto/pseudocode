/*
 * XREFs of ?Initialize@CCommandWidget@@IAEJIPBG0@Z @ 0x103671CF
 * Callers:
 *     CCommandWidget::Initialize__lambda_085a11c34c70bc6cfece9538092a0340___ @ 0x10366E9B (CCommandWidget--Initialize__lambda_085a11c34c70bc6cfece9538092a0340___.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall CCommandWidget::Initialize(
        CCommandWidget *this,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v5; // esi

  if ( !a3 )
    return -2147024809;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)this + 1,
         a3,
         0xFFFFFFFF);
  if ( v5 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (_DWORD *)this + 4,
      a4,
      0xFFFFFFFF);
    *((_DWORD *)this + 8) = a2;
  }
  return v5;
}
