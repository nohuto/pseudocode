/*
 * XREFs of ?GetCategoryFilter@CCategoryEnum@@UAGJHPAPAUIFilterCondition@@@Z @ 0x69AC3210
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CCategoryEnum::GetCategoryFilter(HDPA *this, int i, struct IFilterCondition **i_4)
{
  _DWORD **Ptr; // eax
  INT_PTR v5; // [esp-4h] [ebp-8h]

  LODWORD(v5) = i;
  Ptr = (_DWORD **)g_pfn_DPA_GetPtr(this[26], v5);
  return (*(int (__thiscall **)(_DWORD, _DWORD *, struct IFilterCondition **))(*Ptr[1] + 20))(
           *(_DWORD *)(*Ptr[1] + 20),
           Ptr[1],
           i_4);
}
