/*
 * XREFs of ?Clone@CStreamWithLayoutType@@UAGJPAPAUIStream@@@Z @ 0x69B13750
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CStreamWithLayoutType::Clone(CStreamWithLayoutType *this, struct IStream **a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IStream **))(**((_DWORD **)this + 4) + 52))(
           *(_DWORD *)(**((_DWORD **)this + 4) + 52),
           *((_DWORD *)this + 4),
           a2);
}
