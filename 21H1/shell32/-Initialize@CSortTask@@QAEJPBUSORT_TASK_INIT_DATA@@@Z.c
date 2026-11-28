/*
 * XREFs of ?Initialize@CSortTask@@QAEJPBUSORT_TASK_INIT_DATA@@@Z @ 0x69C28F1A
 * Callers:
 *     _CSortTask_CreateInstance@8 @ 0x69C2C5DA (_CSortTask_CreateInstance@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IKA_CreateItemKeyDSA@@YGJPAUIItemKeyArray@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C28BA3 (-IKA_CreateItemKeyDSA@@YGJPAUIItemKeyArray@@PAV-$CDSA@UtagITEMKEY@@@@@Z.c)
 */

int __thiscall CSortTask::Initialize(CSortTask *this, const struct SORT_TASK_INIT_DATA *a2)
{
  int v3; // ecx
  int v4; // edx
  int v6; // [esp-4h] [ebp-10h]

  v6 = *(_DWORD *)a2;
  *((_DWORD *)this + 10) = *(_DWORD *)a2;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
  v3 = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 11) = v3;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  v4 = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 13) = v4;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  return IKA_CreateItemKeyDSA(*((_DWORD ***)a2 + 2), (HDSA *)this + 12);
}
