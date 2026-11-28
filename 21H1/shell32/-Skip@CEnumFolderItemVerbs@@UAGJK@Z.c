/*
 * XREFs of ?Skip@CEnumFolderItemVerbs@@UAGJK@Z @ 0x69CC8120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumFolderItemVerbs::Skip(CEnumFolderItemVerbs *this, unsigned int a2)
{
  unsigned int v2; // edi

  v2 = a2 + *((_DWORD *)this + 4);
  if ( v2 >= GetMenuItemCount(*(HMENU *)(*((_DWORD *)this + 5) + 44)) )
    return 1;
  *((_DWORD *)this + 4) = v2;
  return 0;
}
