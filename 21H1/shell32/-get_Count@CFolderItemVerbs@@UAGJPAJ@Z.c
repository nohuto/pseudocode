/*
 * XREFs of ?get_Count@CFolderItemVerbs@@UAGJPAJ@Z @ 0x69CC8540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFolderItemVerbs::get_Count(CFolderItemVerbs *this, int *a2)
{
  int v3; // esi

  if ( !a2 )
    return -2147024809;
  v3 = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  *a2 = GetMenuItemCount(*((HMENU *)this + 11));
  return v3;
}
