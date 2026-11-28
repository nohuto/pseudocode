/*
 * XREFs of ?AtlComQIPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@ABU_GUID@@@Z @ 0x69B4D994
 * Callers:
 *     ?_GetRegKeyLastWriteTime@@YGJPAUIQuerySource@@PBGPAU_FILETIME@@@Z @ 0x69B52A39 (-_GetRegKeyLastWriteTime@@YGJPAUIQuerySource@@PBGPAU_FILETIME@@@Z.c)
 *     ?DoVerbProperties@CComControlBase@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F1B4 (-DoVerbProperties@CComControlBase@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

struct IUnknown *__userpurge ATL::AtlComQIPtrAssign@<eax>(
        _DWORD **a1@<edx>,
        int *a2@<ecx>,
        struct IUnknown **a3,
        struct IUnknown *a4,
        const struct _GUID *a5)
{
  int v7; // ebx

  if ( !a2 )
    return 0;
  v7 = *a2;
  *a2 = 0;
  if ( a1 )
    ((void (__thiscall *)(_DWORD, _DWORD **, struct IUnknown **, int *))**a1)(**a1, a1, a3, a2);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return (struct IUnknown *)*a2;
}
