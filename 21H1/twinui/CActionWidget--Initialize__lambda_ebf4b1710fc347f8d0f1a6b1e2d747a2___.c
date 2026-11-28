/*
 * XREFs of CActionWidget::Initialize__lambda_ebf4b1710fc347f8d0f1a6b1e2d747a2___ @ 0x10401CCB
 * Callers:
 *     ?Initialize@CSettingItemActionWidget@@IAEJPAUHWND__@@IPBG@Z @ 0x10401EBE (-Initialize@CSettingItemActionWidget@@IAEJPAUHWND__@@IPBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@ICommandInvoker@@QAEKXZ @ 0x1035E9F9 (-Release@ICommandInvoker@@QAEKXZ.c)
 */

int __thiscall CActionWidget::Initialize__lambda_ebf4b1710fc347f8d0f1a6b1e2d747a2___(
        _DWORD *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        int a4,
        int a5)
{
  int v6; // esi
  _DWORD *v7; // eax
  _DWORD *v8; // esi
  ICommandInvoker *v9; // ecx

  if ( !a2 )
    return -2147024809;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         this + 1,
         a2,
         0xFFFFFFFF);
  if ( v6 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      this + 4,
      a3,
      0xFFFFFFFF);
    v7 = operator new(0x10u);
    v8 = v7;
    if ( v7 )
    {
      *v7 = &ISafeElementProxyInvokeHelper::`vftable';
      v7[1] = 1;
      *v7 = &off_1002487C;
      v7[2] = a4;
      v7[3] = a5;
    }
    else
    {
      v8 = 0;
    }
    v9 = (ICommandInvoker *)this[7];
    if ( v9 )
      ICommandInvoker::Release(v9);
    this[7] = v8;
    return v8 != 0 ? 0 : -2147024882;
  }
  return v6;
}
