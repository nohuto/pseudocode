/*
 * XREFs of ?Initialize@CFilterTask@@QAEJPBUFILTER_TASK_INIT_DATA@@@Z @ 0x69C28E90
 * Callers:
 *     _CFilterTask_CreateInstance@8 @ 0x69C2C564 (_CFilterTask_CreateInstance@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IItemFilter_ResolveFilters@8 @ 0x69C00AF7 (_IItemFilter_ResolveFilters@8.c)
 *     ?IKA_CreateItemKeyDSA@@YGJPAUIItemKeyArray@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C28BA3 (-IKA_CreateItemKeyDSA@@YGJPAUIItemKeyArray@@PAV-$CDSA@UtagITEMKEY@@@@@Z.c)
 */

HRESULT __thiscall CFilterTask::Initialize(CFilterTask *this, const struct FILTER_TASK_INIT_DATA *a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // eax
  _DWORD **v6; // ecx
  HRESULT result; // eax
  int v8; // [esp-4h] [ebp-10h]

  v8 = *(_DWORD *)a2;
  *((_DWORD *)this + 10) = *(_DWORD *)a2;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
  v3 = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 13) = v3;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  v4 = *((_DWORD *)a2 + 6);
  v5 = *((_DWORD *)a2 + 5);
  *((_DWORD *)this + 15) = v4;
  *((_DWORD *)this + 18) = v5;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  v6 = (_DWORD **)*((_DWORD *)a2 + 2);
  *((_DWORD *)this + 19) = *((_DWORD *)a2 + 7);
  result = IKA_CreateItemKeyDSA(v6, (HDSA *)this + 11);
  if ( result >= 0 )
  {
    result = IKA_CreateItemKeyDSA(*((_DWORD ***)a2 + 3), (HDSA *)this + 12);
    if ( result >= 0 )
      return IItemFilter_ResolveFilters(*((_DWORD *)a2 + 4), (_DWORD *)this + 14);
  }
  return result;
}
