/*
 * XREFs of ?GetCount@CItemKeyArray@@UAGJPAH@Z @ 0x69AC32B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemKeyArray::GetCount(CItemKeyArray *this, int *a2)
{
  int *v2; // eax
  int v3; // ecx

  v2 = (int *)*((_DWORD *)this + 3);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  *a2 = v3;
  return 0;
}
