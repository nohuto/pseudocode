/*
 * XREFs of ?GetCount@CFilterCondition@@UAGJPAI@Z @ 0x69A20770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilterCondition::GetCount(CFilterCondition *this, unsigned int *a2)
{
  unsigned int *v2; // eax
  unsigned int v3; // ecx

  v2 = (unsigned int *)*((_DWORD *)this + 11);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  *a2 = v3;
  return 0;
}
