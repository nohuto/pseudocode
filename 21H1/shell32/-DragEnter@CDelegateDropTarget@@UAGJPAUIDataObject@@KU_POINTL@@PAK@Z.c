/*
 * XREFs of ?DragEnter@CDelegateDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CF7210
 * Callers:
 *     ?DragEnter@CMenuSFToolbar@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CE2480 (-DragEnter@CMenuSFToolbar@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DADHelper_DragEnter@@YGXPAUHWND__@@U_POINTL@@PAUIDataObject@@@Z @ 0x69CF7132 (-DADHelper_DragEnter@@YGXPAUHWND__@@U_POINTL@@PAUIDataObject@@@Z.c)
 */

int __userpurge CDelegateDropTarget::DragEnter@<eax>(
        LONG a1@<edi>,
        struct IDataObject *a2@<esi>,
        CDelegateDropTarget *this,
        struct IDataObject *a4,
        unsigned int a5,
        struct _POINTL a6,
        unsigned int *a7)
{
  HWND v7; // ecx
  int v8; // eax
  struct _POINTL v10; // [esp-Ch] [ebp-10h]

  if ( *((_DWORD *)this + 2) )
  {
    *a7 = 0;
  }
  else
  {
    v10.y = a1;
    *((_DWORD *)this + 2) = a4;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IDataObject *))a4->AddRef)(a4->AddRef, a4);
    v10.x = a6.y;
    v7 = (HWND)*((_DWORD *)this + 4);
    *((_DWORD *)this + 6) &= ~1u;
    *((_DWORD *)this + 9) = 0;
    DADHelper_DragEnter(a4, v7, (HWND)a6.x, v10, a2);
    *((_DWORD *)this + 18) = 0;
    *((_DWORD *)this + 11) = 0x7FFFFFFF;
    *((_DWORD *)this + 10) = 0x7FFFFFFF;
    v8 = *(_DWORD *)this;
    *((_DWORD *)this + 16) = 0;
    *((_DWORD *)this + 17) = 0;
    (*(void (__thiscall **)(CDelegateDropTarget *, _DWORD, _DWORD, _DWORD, _DWORD))(v8 + 32))(this, 0, 0, 0, 0);
  }
  return 0;
}
