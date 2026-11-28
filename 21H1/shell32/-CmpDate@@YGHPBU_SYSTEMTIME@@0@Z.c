/*
 * XREFs of ?CmpDate@@YGHPBU_SYSTEMTIME@@0@Z @ 0x69A2032C
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AAEJPAUtagPROPVARIANT@@@Z @ 0x69A227CD (-_GetPropVariant@CCalendarControl@@AAEJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CmpDate(_WORD *a1, _WORD *a2)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // si
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // cx

  if ( *a1 < *a2 )
    return -1;
  if ( *a1 > *a2 )
    return 1;
  v2 = a1[1];
  v3 = a2[1];
  if ( v2 < v3 )
    return -1;
  if ( v2 > v3 )
    return 1;
  v5 = a1[3];
  v6 = a2[3];
  if ( v6 <= v5 )
    return v6 < v5;
  else
    return -1;
}
