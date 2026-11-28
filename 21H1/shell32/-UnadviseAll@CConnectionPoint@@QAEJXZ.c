/*
 * XREFs of ?UnadviseAll@CConnectionPoint@@QAEJXZ @ 0x69901465
 * Callers:
 *     ??1CShellFolderView@@EAE@XZ @ 0x698F512D (--1CShellFolderView@@EAE@XZ.c)
 *     ??1CExplorerBrowser@@EAE@XZ @ 0x69955489 (--1CExplorerBrowser@@EAE@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

int __thiscall CConnectionPoint::UnadviseAll(CConnectionPoint *this)
{
  unsigned int i; // ebx

  if ( *((_DWORD *)this + 1) )
  {
    for ( i = 0; i < *((_DWORD *)this + 3); ++i )
    {
      SafeRelease<IUnknown>(8 * i + *((_DWORD *)this + 1));
      *(_DWORD *)(8 * i + *((_DWORD *)this + 1) + 4) = 0;
    }
    *((_DWORD *)this + 2) = 0;
  }
  return 0;
}
