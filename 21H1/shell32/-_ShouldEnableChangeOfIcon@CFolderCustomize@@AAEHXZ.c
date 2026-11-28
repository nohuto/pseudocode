/*
 * XREFs of ?_ShouldEnableChangeOfIcon@CFolderCustomize@@AAEHXZ @ 0x69AAE920
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE36C (-_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 */

BOOL __thiscall CFolderCustomize::_ShouldEnableChangeOfIcon(CFolderCustomize *this)
{
  int *v1; // esi
  int v2; // edx

  v1 = (int *)((char *)this + 32);
  v2 = *((_DWORD *)this + 8);
  if ( !v2 )
  {
    SHGetUIObjectFromFullPIDL(*((LPCITEMIDLIST *)this + 3), 0, (int)&_GUID_7e23d323_36d6_4eb2_a654_387832868ea3, v1);
    v2 = *v1;
  }
  return v2 != 0;
}
