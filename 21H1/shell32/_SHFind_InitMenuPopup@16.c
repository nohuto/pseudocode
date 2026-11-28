/*
 * XREFs of _SHFind_InitMenuPopup@16 @ 0x69AD7140
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Initialize@CFindExtensionsMenu@@QAE_NPAUHMENU__@@II@Z @ 0x69AD6CF8 (-Initialize@CFindExtensionsMenu@@QAE_NPAUHMENU__@@II@Z.c)
 *     ?Release@CFindExtensionsMenu@@UAGKXZ @ 0x69AD6E50 (-Release@CFindExtensionsMenu@@UAGKXZ.c)
 */

IContextMenu *__stdcall SHFind_InitMenuPopup(HMENU hmenu, HWND hwndOwner, UINT idCmdFirst, UINT idCmdLast)
{
  UINT i; // esi
  HANDLE ProcessHeap; // eax
  CFindExtensionsMenu *v6; // eax
  CFindExtensionsMenu *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-14h]
  _BYTE v11[12]; // [esp+4h] [ebp-Ch] BYREF

  for ( i = GetMenuItemCount(hmenu); i; DeleteMenu(hmenu, i, 0x400u) )
    --i;
  LODWORD(v10) = 20;
  ProcessHeap = GetProcessHeap();
  v6 = (CFindExtensionsMenu *)HeapAlloc(ProcessHeap, 8u, v10);
  v7 = v6;
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v6 = &CFindExtensionsMenu::`vftable';
  *((_DWORD *)v6 + 1) = 1;
  if ( !CFindExtensionsMenu::Initialize(v6, hmenu, idCmdFirst, idCmdLast) )
  {
    CFindExtensionsMenu::Release(v7);
    return 0;
  }
  return (IContextMenu *)v7;
}
