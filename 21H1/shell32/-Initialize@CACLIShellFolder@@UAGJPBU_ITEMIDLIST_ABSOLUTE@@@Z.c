/*
 * XREFs of ?Initialize@CACLIShellFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E42D0
 * Callers:
 *     ?SetDirectory@CACLIShellFolder@@UAGJPBG@Z @ 0x69B550C0 (-SetDirectory@CACLIShellFolder@@UAGJPBG@Z.c)
 * Callees:
 *     _SetDefaultShellPath@4 @ 0x698E431F (_SetDefaultShellPath@4.c)
 *     ?_Init@CACLIShellFolder@@AAEJXZ @ 0x698E4436 (-_Init@CACLIShellFolder@@AAEJXZ.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 */

int __stdcall CACLIShellFolder::Initialize(CACLIShellFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // ebx

  v2 = CACLIShellFolder::_Init((CACLIShellFolder *)((char *)this - 16));
  if ( v2 >= 0 )
  {
    if ( a2 )
    {
      Pidl_Set(*((_DWORD *)this + 139) + 40, a2);
      v2 = 0;
      SetDefaultShellPath(*((void **)this + 139));
    }
    Pidl_Set((char *)this + 28, a2);
  }
  return v2;
}
