/*
 * XREFs of ?CompareLangName@@YAHPBX0@Z @ 0x69CC4A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __cdecl CompareLangName(unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // esi
  unsigned __int16 *v3; // edi
  unsigned __int16 i; // cx
  unsigned __int16 v5; // dx
  int v6; // ecx

  v2 = a1;
  v3 = *a2;
  for ( i = *a1; *v2; i = *v2 )
  {
    v5 = *v3;
    if ( !*v3 )
      break;
    if ( (unsigned __int16)(i - 65) <= 0x19u )
      i |= 0x20u;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 |= 0x20u;
    if ( i == 95 )
      i = 45;
    if ( v5 == 95 )
      v5 = 45;
    v6 = i - v5;
    if ( v6 )
      return v6;
    ++v2;
    ++v3;
  }
  if ( *v2 || *v3 )
    return 2 * (*v2 != 0) - 1;
  else
    return 0;
}
