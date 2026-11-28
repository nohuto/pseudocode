/*
 * XREFs of ?_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IAEJKPAUIWICBitmapSource@@@Z @ 0x103E7788
 * Callers:
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z @ 0x103E5D70 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CLockScreenApplicationManagerBase::_ValidateBadgeSize(
        CLockScreenApplicationManagerBase *this,
        unsigned int a2,
        struct IWICBitmapSource *a3)
{
  int result; // eax
  unsigned int v4; // eax
  int v5; // [esp+4h] [ebp-8h] BYREF
  int v6; // [esp+8h] [ebp-4h] BYREF

  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IWICBitmapSource *, UINT *, UINT *), struct IWICBitmapSource *, int *, int *))a3->lpVtbl->GetSize)(
             a3->lpVtbl->GetSize,
             a3,
             &v6,
             &v5);
  if ( result >= 0 )
  {
    v4 = 24 * a2 / 0x64;
    if ( v4 == v6 && v4 == v5 )
      return 0;
    else
      return -2147024809;
  }
  return result;
}
