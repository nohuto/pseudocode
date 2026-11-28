/*
 * XREFs of ?_SetPidl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B46FD0
 * Callers:
 *     ?SetPidl@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45470 (-SetPidl@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetPidlAndArgs@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69B45490 (-SetPidlAndArgs@CShellUrl@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PBG@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AAEJPBGK@Z @ 0x69B4601A (-_ParseDesktop@CShellUrl@@AAEJPBGK@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B46686 (-_ParseSeparator@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z @ 0x69B46889 (-_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z.c)
 * Callees:
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 */

int __thiscall CShellUrl::_SetPidl(CShellUrl *this, const ITEMIDLIST *a2)
{
  _DWORD *v2; // esi

  v2 = (_DWORD *)((char *)this + 24);
  Pidl_Set((volatile __int32 *)this + 6, a2);
  return *v2 != 0 ? 0 : -2147467259;
}
