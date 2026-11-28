/*
 * XREFs of _DPA_GetPtrIndex@8 @ 0x69CEDA70
 * Callers:
 *     ?_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CD8700 (-_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall DPA_GetPtrIndex(HDPA hdpa, const void *p)
{
  unsigned int v2; // edx
  const void **v3; // ecx
  unsigned int v4; // eax

  if ( !hdpa )
    return -1;
  v2 = *((_DWORD *)hdpa + 1);
  if ( !v2 )
    return -1;
  v3 = (const void **)*((_DWORD *)hdpa + 1);
  v4 = v2 + 4 * *(_DWORD *)hdpa;
  if ( v2 >= v4 )
    return -1;
  while ( *v3 != p )
  {
    if ( (unsigned int)++v3 >= v4 )
      return -1;
  }
  return (int)((int)v3 - v2) >> 2;
}
