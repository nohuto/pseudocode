/*
 * XREFs of ?UI1VectorToVariant@@YGJPBUtagPROPVARIANT@@PAUtagVARIANT@@@Z @ 0x69A72444
 * Callers:
 *     ?StealVariantFromPropVariant@@YGJPAUtagPROPVARIANT@@PAUtagVARIANT@@@Z @ 0x69A7236D (-StealVariantFromPropVariant@@YGJPAUtagPROPVARIANT@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

HRESULT __fastcall UI1VectorToVariant(int a1, int a2)
{
  SAFEARRAY *v3; // esi
  HRESULT v4; // edi
  size_t v6; // [esp-4h] [ebp-24h]
  void *ppvData; // [esp+10h] [ebp-10h] BYREF
  SAFEARRAYBOUND rgsabound; // [esp+14h] [ebp-Ch] BYREF

  rgsabound.lLbound = 0;
  rgsabound.cElements = *(_DWORD *)(a1 + 8);
  v3 = SafeArrayCreate(0x11u, 1u, &rgsabound);
  if ( !v3 )
    return -2147024882;
  v4 = SafeArrayAccessData(v3, &ppvData);
  if ( v4 < 0 )
  {
    SafeArrayDestroy(v3);
  }
  else
  {
    LODWORD(v6) = *(_DWORD *)(a1 + 8);
    memcpy(ppvData, *(const void **)(a1 + 12), v6);
    *(_WORD *)a2 = 8209;
    *(_DWORD *)(a2 + 8) = v3;
    SafeArrayUnaccessData(v3);
  }
  return v4;
}
