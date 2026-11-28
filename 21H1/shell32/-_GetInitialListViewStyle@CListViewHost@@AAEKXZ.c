/*
 * XREFs of ?_GetInitialListViewStyle@CListViewHost@@AAEKXZ @ 0x69952AC2
 * Callers:
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CListViewHost::_GetInitialListViewStyle(CListViewHost *this)
{
  int v1; // ecx
  int result; // eax

  v1 = *((_DWORD *)this + 153);
  result = (v1 & 0x20) != 0 ? 10752 : 520;
  if ( (v1 & 1) != 0 )
    result |= 0x100u;
  if ( (v1 & 0x40) != 0 )
    result |= 4u;
  if ( (v1 & 0x800) != 0 )
    result |= 0x800u;
  if ( (v1 & 0x400) != 0 )
    return result | 0x2000;
  return result;
}
