/*
 * XREFs of ?_FreeListItem@CACLMulti@@KGHPAX0@Z @ 0x69B881B0
 * Callers:
 *     ?Append@CACLMulti@@UAGJPAUIUnknown@@@Z @ 0x69B87AB0 (-Append@CACLMulti@@UAGJPAUIUnknown@@@Z.c)
 *     ?Remove@CACLMulti@@UAGJPAUIUnknown@@@Z @ 0x69B88060 (-Remove@CACLMulti@@UAGJPAUIUnknown@@@Z.c)
 *     ?Reset@CACLMulti@@UAGJXZ @ 0x69B880F0 (-Reset@CACLMulti@@UAGJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

int __stdcall CACLMulti::_FreeListItem(int *p, void *pData)
{
  int v2; // ecx

  SafeRelease<IBrowserProgressSessionProvider>(p + 3);
  SafeRelease<IBrowserProgressSessionProvider>(p + 1);
  v2 = p[2];
  p[2] = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IUnknown>((ElementWrapper **)p);
  return 1;
}
