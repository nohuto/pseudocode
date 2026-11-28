/*
 * XREFs of ?GetFilterCondition@CFilterWorkerItem@@UAGJABU_GUID@@PAPAX@Z @ 0x69B42810
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFilterWorkerItem::GetFilterCondition(CFilterWorkerItem *this, const struct _GUID *a2, void **a3)
{
  *a3 = 0;
  return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 5))(
           ***((_DWORD ***)this + 5),
           *((_DWORD *)this + 5),
           a2,
           a3);
}
