/*
 * XREFs of ?IsChildID@CMergedFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69B644A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsChildIDInternal@CMergedFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@HPAH@Z @ 0x69B673DE (-_IsChildIDInternal@CMergedFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@HPAH@Z.c)
 */

BOOL __stdcall CMergedFolder::IsChildID(CMergedFolder *this, LPCITEMIDLIST pidl2, BOOL fImmediate)
{
  return CMergedFolder::_IsChildIDInternal((CMergedFolder *)((char *)this - 24), pidl2, fImmediate, 0) == 0;
}
