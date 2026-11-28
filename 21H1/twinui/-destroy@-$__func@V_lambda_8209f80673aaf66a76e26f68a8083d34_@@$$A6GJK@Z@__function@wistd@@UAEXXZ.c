/*
 * XREFs of ?destroy@?$__func@V_lambda_8209f80673aaf66a76e26f68a8083d34_@@$$A6GJK@Z@__function@wistd@@UAEXXZ @ 0x100ED0F0
 * Callers:
 *     ??0?$function@$$A6GXABK@Z@wistd@@QAE@$$QAV01@@Z @ 0x100ED023 (--0-$function@$$A6GXABK@Z@wistd@@QAE@$$QAV01@@Z.c)
 *     ??0?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EE121 (--0-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@$$QAV01@@Z.c)
 *     ??0?$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@QAE@$$QAV01@@Z @ 0x100EE200 (--0-$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@QAE@$$QAV01@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall wistd::__function::__func<_lambda_8209f80673aaf66a76e26f68a8083d34_,long __stdcall (unsigned long)>::destroy(
        int *this)
{
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 1);
}
