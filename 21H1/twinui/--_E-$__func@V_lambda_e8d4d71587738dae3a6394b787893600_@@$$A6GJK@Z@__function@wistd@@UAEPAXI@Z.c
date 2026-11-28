/*
 * XREFs of ??_E?$__func@V_lambda_e8d4d71587738dae3a6394b787893600_@@$$A6GJK@Z@__function@wistd@@UAEPAXI@Z @ 0x10131A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall wistd::__function::__func<_lambda_e8d4d71587738dae3a6394b787893600_,long __stdcall (unsigned long)>::`vector deleting destructor'(
        int *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 1);
  *this = (int)&wistd::__function::__base<void __stdcall (void)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
