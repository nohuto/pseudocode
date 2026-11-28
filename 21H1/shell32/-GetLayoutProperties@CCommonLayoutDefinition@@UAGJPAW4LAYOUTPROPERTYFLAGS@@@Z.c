/*
 * XREFs of ?GetLayoutProperties@CCommonLayoutDefinition@@UAGJPAW4LAYOUTPROPERTYFLAGS@@@Z @ 0x69B5B010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonLayoutDefinition::GetLayoutProperties(CCommonLayoutDefinition *this, enum LAYOUTPROPERTYFLAGS *a2)
{
  int v2; // ecx
  unsigned int v3; // eax

  v2 = 0;
  *(_DWORD *)a2 = 0;
  v3 = 0;
  while ( dword_6985E028[v3] != *((_DWORD *)this + 2) )
  {
    v3 += 3;
    ++v2;
    if ( v3 >= 63 )
      return 0;
  }
  if ( dword_6985E030[3 * v2] )
    *(_DWORD *)a2 = 1;
  return 0;
}
