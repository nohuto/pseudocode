/*
 * XREFs of ?IsMounted@CMtPtLocal@@UAEHXZ @ 0x69B57850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __thiscall CMtPtLocal::IsMounted(CMtPtLocal *this)
{
  int v1; // eax
  int v2; // edx

  v1 = *((_DWORD *)this + 139);
  v2 = 1;
  if ( v1 )
    return (*(_BYTE *)(v1 + 20) & 4) == 0;
  return v2;
}
