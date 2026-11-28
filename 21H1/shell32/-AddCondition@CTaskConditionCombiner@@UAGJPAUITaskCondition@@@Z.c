/*
 * XREFs of ?AddCondition@CTaskConditionCombiner@@UAGJPAUITaskCondition@@@Z @ 0x69AF81D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __stdcall CTaskConditionCombiner::AddCondition(HDPA *this, struct ITaskCondition *p)
{
  int v2; // edi

  if ( DPA_InsertPtr(this[2], 0x7FFFFFFF, p) == -1 )
    return -2147024882;
  v2 = 0;
  (*(void (__thiscall **)(_DWORD, struct ITaskCondition *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
  return v2;
}
