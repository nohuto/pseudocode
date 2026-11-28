/*
 * XREFs of ?v_OnGetValue@CRatingsControl@@UAEJPAPAG@Z @ 0x69BBB6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDisplayText@CRatingsControl@@UAGJPAPAG@Z @ 0x69BB9E30 (-GetDisplayText@CRatingsControl@@UAGJPAPAG@Z.c)
 *     ?_InitPropVariantFromRating@@YGJIPAUtagPROPVARIANT@@@Z @ 0x69BBAD24 (-_InitPropVariantFromRating@@YGJIPAUtagPROPVARIANT@@@Z.c)
 */

int __thiscall CRatingsControl::v_OnGetValue(CRatingsControl *this, unsigned __int16 **a2)
{
  int v3; // ecx
  int inited; // esi
  LPVOID pv; // [esp+10h] [ebp-18h] BYREF
  PROPVARIANT pvar; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-4h] BYREF

  v3 = *((_DWORD *)this + 41);
  memset(&pvar, 0, sizeof(pvar));
  inited = _InitPropVariantFromRating(v3, (int)&pvar);
  if ( inited >= 0 )
  {
    inited = CRatingsControl::GetDisplayText(
               (unsigned int)&v8,
               (CRatingsControl *)((char *)this + 28),
               (unsigned __int16 **)&pv);
    if ( inited >= 0 )
    {
      inited = SHSysAllocString((const OLECHAR *)pv, a2);
      CoTaskMemFree(pv);
    }
    PropVariantClear(&pvar);
  }
  return inited;
}
