/*
 * XREFs of ??_E?$__func@V_lambda_eed8c0ae914be24852732a43a103fd0e_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1801919E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall wistd::__function::__func<_lambda_eed8c0ae914be24852732a43a103fd0e_,long (unsigned long)>::`vector deleting destructor'(
        __int64 *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
  *a1 = (__int64)&wistd::__function::__base<bool (unsigned short const *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
