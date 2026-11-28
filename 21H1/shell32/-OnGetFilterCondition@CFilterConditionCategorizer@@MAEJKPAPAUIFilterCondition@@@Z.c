/*
 * XREFs of ?OnGetFilterCondition@CFilterConditionCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82600
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __userpurge CFilterConditionCategorizer::OnGetFilterCondition@<eax>(
        CFilterConditionCategorizer *this@<ecx>,
        unsigned int a2@<esi>,
        unsigned int i,
        struct IFilterCondition **i_4)
{
  unsigned int v4; // eax
  int v5; // edx
  struct _DPA *v6; // ecx
  _DWORD **Ptr; // eax

  v4 = 0;
  v5 = -2147024809;
  *i_4 = 0;
  v6 = (struct _DPA *)*((_DWORD *)this + 28);
  if ( v6 )
    v4 = *(_DWORD *)v6;
  if ( i < v4 )
  {
    Ptr = (_DWORD **)g_pfn_DPA_GetPtr(v6, __SPAIR64__(a2, i));
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IFilterCondition **))**Ptr)(
             **Ptr,
             Ptr,
             &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             i_4);
  }
  return v5;
}
