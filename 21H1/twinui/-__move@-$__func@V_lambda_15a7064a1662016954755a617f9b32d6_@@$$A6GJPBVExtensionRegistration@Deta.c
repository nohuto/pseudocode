/*
 * XREFs of ?__move@?$__func@V_lambda_15a7064a1662016954755a617f9b32d6_@@$$A6GJPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPA_N@Z@__function@wistd@@UAEXPAV?$__base@$$A6GJPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPA_N@Z@23@@Z @ 0x101326F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall wistd::__function::__func<_lambda_15a7064a1662016954755a617f9b32d6_,long __stdcall (Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)>::__move(
        int this,
        _DWORD *a2)
{
  _DWORD *result; // eax

  result = a2;
  *a2 = &wistd::__function::__func<_lambda_15a7064a1662016954755a617f9b32d6_,long __stdcall (Windows::Internal::PlatformExtensions::Details::ExtensionRegistration const *,bool,bool *)>::`vftable';
  qmemcpy(a2 + 1, (const void *)(this + 4), 0x14u);
  return result;
}
