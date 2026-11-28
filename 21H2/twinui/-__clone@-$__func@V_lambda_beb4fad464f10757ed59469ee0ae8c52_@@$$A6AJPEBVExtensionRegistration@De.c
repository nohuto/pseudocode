/*
 * XREFs of ?__clone@?$__func@V_lambda_beb4fad464f10757ed59469ee0ae8c52_@@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@23@@Z @ 0x1801CFB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall wistd::__function::__func<_lambda_beb4fad464f10757ed59469ee0ae8c52_,long (Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)>::__clone(
        __int64 a1,
        __int64 a2)
{
  void **result; // rax

  result = &wistd::__function::__func<_lambda_beb4fad464f10757ed59469ee0ae8c52_,long (Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)>::`vftable';
  *(_QWORD *)a2 = &wistd::__function::__func<_lambda_beb4fad464f10757ed59469ee0ae8c52_,long (Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)>::`vftable';
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 24);
  return result;
}
