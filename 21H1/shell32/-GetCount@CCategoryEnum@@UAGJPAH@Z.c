/*
 * XREFs of ?GetCount@CCategoryEnum@@UAGJPAH@Z @ 0x69AC3290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCategoryEnum::GetCount(CCategoryEnum *this, int *a2)
{
  int *v2; // eax
  int v3; // ecx

  v2 = (int *)*((_DWORD *)this + 26);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  *a2 = v3;
  return 0;
}
