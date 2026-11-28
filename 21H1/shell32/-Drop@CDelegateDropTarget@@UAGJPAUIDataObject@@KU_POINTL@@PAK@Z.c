/*
 * XREFs of ?Drop@CDelegateDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69CF7490
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@PBG@Z @ 0x69A3E1F8 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDat.c)
 *     _DAD_DragLeave@0 @ 0x69A92010 (_DAD_DragLeave@0.c)
 */

int __stdcall CDelegateDropTarget::Drop(
        CDelegateDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int (__thiscall ***v5)(_DWORD, _DWORD, GUID *, void **); // edi
  struct IDropTarget *v7; // [esp+0h] [ebp-Ch]
  struct IDataObject *v8; // [esp+4h] [ebp-8h]
  const unsigned __int16 *v9; // [esp+8h] [ebp-4h]

  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IDataObject *))a2->AddRef)(a2->AddRef, a2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 2) + 8),
    *((_DWORD *)this + 2));
  *((_DWORD *)this + 2) = a2;
  v5 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 3);
  if ( v5 )
  {
    *((_DWORD *)this + 3) = 0;
    DAD_DragLeave();
    if ( (*(int (__thiscall **)(CDelegateDropTarget *, int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **), _DWORD, unsigned int *, LONG, LONG, unsigned int *))(*(_DWORD *)this + 40))(
           this,
           v5,
           *((_DWORD *)this + 2),
           &a3,
           a4.x,
           a4.y,
           a5) == 1 )
    {
      ((void (__thiscall *)(int (__thiscall *)(_DWORD, _DWORD, GUID *, void **), int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **)))(*v5)[5])(
        (*v5)[5],
        v5);
    }
    else if ( (int)EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                     v5,
                     *((EdpHelpers **)this + 4),
                     *((EdpHelpers **)this + 2),
                     0,
                     v7,
                     v8,
                     v9) >= 0 )
    {
      ((void (__thiscall *)(int (__thiscall *)(_DWORD, _DWORD, GUID *, void **), int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **), _DWORD, unsigned int, LONG, LONG, unsigned int *))(*v5)[6])(
        (*v5)[6],
        v5,
        *((_DWORD *)this + 2),
        a3,
        a4.x,
        a4.y,
        a5);
    }
    ((void (__thiscall *)(int (__thiscall *)(_DWORD, _DWORD, GUID *, void **), int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **)))(*v5)[2])(
      (*v5)[2],
      v5);
  }
  else
  {
    *a5 = 0;
  }
  (*(void (__thiscall **)(_DWORD, CDelegateDropTarget *))(*(_DWORD *)this + 20))(
    *(_DWORD *)(*(_DWORD *)this + 20),
    this);
  return 0;
}
