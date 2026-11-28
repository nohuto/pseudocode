/*
 * XREFs of ?Invoke@ViewControl@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69BAD4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIcon@ViewControl@@AAEJXZ @ 0x698E14B0 (-_UpdateIcon@ViewControl@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_MouseWheel@@YGJPAUIUnknown@@H@Z @ 0x69BAE7FE (-_MouseWheel@@YGJPAUIUnknown@@H@Z.c)
 */

HRESULT __stdcall ViewControl::Invoke(
        IUnknown **this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  int v9; // esi
  VARIANTARG *rgvarg; // esi
  struct IUnknown *v12; // [esp+0h] [ebp-28h]
  int v13; // [esp+4h] [ebp-24h]
  VARIANT varIn; // [esp+10h] [ebp-18h] BYREF

  if ( a7 )
  {
    *(_QWORD *)&a7->vt = 0LL;
    a7->llVal = 0LL;
  }
  if ( a2 == 205 )
    return ViewControl::_UpdateIcon(this - 36, (int)a6);
  if ( a2 != 213 )
  {
    if ( a2 != 215 )
      return -2147352573;
    return ViewControl::_UpdateIcon(this - 36, (int)a6);
  }
  if ( a6->cArgs != 1 )
    return -2147352562;
  rgvarg = a6->rgvarg;
  *(_DWORD *)&varIn.vt = *(_DWORD *)&a6->rgvarg->vt;
  rgvarg = (VARIANTARG *)((char *)rgvarg + 4);
  varIn.decVal.Hi32 = *(_DWORD *)&rgvarg->vt;
  varIn.llVal = *(_QWORD *)&rgvarg->decVal.Hi32;
  VariantToBooleanWithDefault(&varIn, 0);
  v9 = _MouseWheel(v12, v13);
  VariantClear(&varIn);
  return v9;
}
