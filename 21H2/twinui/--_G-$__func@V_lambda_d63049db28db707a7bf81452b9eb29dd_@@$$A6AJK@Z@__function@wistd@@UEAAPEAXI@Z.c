/*
 * XREFs of ??_G?$__func@V_lambda_d63049db28db707a7bf81452b9eb29dd_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180193810
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall wistd::__function::__func<_lambda_d63049db28db707a7bf81452b9eb29dd_,long (unsigned long)>::`scalar deleting destructor'(
        __int64 *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
  *a1 = (__int64)&wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
