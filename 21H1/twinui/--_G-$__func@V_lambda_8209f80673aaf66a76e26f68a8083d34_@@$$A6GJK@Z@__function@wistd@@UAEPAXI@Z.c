/*
 * XREFs of ??_G?$__func@V_lambda_8209f80673aaf66a76e26f68a8083d34_@@$$A6GJK@Z@__function@wistd@@UAEPAXI@Z @ 0x10131A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int *__thiscall wistd::__function::__func<_lambda_8209f80673aaf66a76e26f68a8083d34_,long __stdcall (unsigned long)>::`scalar deleting destructor'(
        int *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 1);
  *this = (int)&wistd::__function::__base<void __stdcall (void)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
