/*
 * XREFs of ?EnumObjectParam@CThreadBindCtx@@UAGJPAPAUIEnumString@@@Z @ 0x69A731E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CThreadBindCtx::EnumObjectParam(CThreadBindCtx *this, struct IEnumString **a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IEnumString **))(**((_DWORD **)this + 2) + 44))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 44),
           *((_DWORD *)this + 2),
           a2);
}
