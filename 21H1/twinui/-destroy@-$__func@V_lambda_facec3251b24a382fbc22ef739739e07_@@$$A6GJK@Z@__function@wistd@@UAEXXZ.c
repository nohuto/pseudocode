/*
 * XREFs of ?destroy@?$__func@V_lambda_facec3251b24a382fbc22ef739739e07_@@$$A6GJK@Z@__function@wistd@@UAEXXZ @ 0x10131CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

unsigned int __thiscall wistd::__function::__func<_lambda_facec3251b24a382fbc22ef739739e07_,long __stdcall (unsigned long)>::destroy(
        int *this)
{
  return Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(this + 1);
}
