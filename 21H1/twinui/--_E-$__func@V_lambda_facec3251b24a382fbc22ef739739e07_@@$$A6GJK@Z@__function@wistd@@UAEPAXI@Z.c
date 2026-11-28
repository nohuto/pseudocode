/*
 * XREFs of ??_E?$__func@V_lambda_facec3251b24a382fbc22ef739739e07_@@$$A6GJK@Z@__function@wistd@@UAEPAXI@Z @ 0x10131AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int *__thiscall wistd::__function::__func<_lambda_facec3251b24a382fbc22ef739739e07_,long __stdcall (unsigned long)>::`vector deleting destructor'(
        int *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(this + 1);
  *this = (int)&wistd::__function::__base<void __stdcall (void)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
