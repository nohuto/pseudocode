/*
 * XREFs of ?QueryShouldContinue@@YGJPAUIQueryContinue@@@Z @ 0x69A5FD4D
 * Callers:
 *     ?_GetNextTextBlock@CGrep@@AAEJXZ @ 0x69A61B4F (-_GetNextTextBlock@CGrep@@AAEJXZ.c)
 *     ?QueryContinueOnSite@@YGJPAUIUnknown@@@Z @ 0x69A83582 (-QueryContinueOnSite@@YGJPAUIUnknown@@@Z.c)
 *     ?DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z @ 0x69C28300 (-DVCompareColumns@@YGHPBUtagITEMKEY@@0J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall QueryShouldContinue(void *this)
{
  if ( this && (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)this + 12))(*(_DWORD *)(*(_DWORD *)this + 12), this) )
    return -2147023673;
  else
    return 0;
}
