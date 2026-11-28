/*
 * XREFs of ??$_Uninit_copy@PAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YGPAV?$shared_ptr@UViewInfo@NotesManager@@@0@PAV10@00AAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102DD33B
 * Callers:
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEAAV01@ABV01@@Z @ 0x102E02AA (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

_DWORD *__fastcall std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
        int *a1,
        int *a2,
        _DWORD *a3,
        int a4,
        int a5)
{
  int *v6; // eax
  int *i; // edi
  int v8; // ebx
  int v9; // edx
  std::_Ref_count_base *v10; // ecx
  int v12; // [esp+8h] [ebp-8h]

  v6 = a2;
  for ( i = a1; i != v6; a3 += 2 )
  {
    *a3 = 0;
    a3[1] = 0;
    v8 = i[1];
    v9 = *i;
    v12 = *i;
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 4));
      v10 = (std::_Ref_count_base *)a3[1];
      if ( v10 )
      {
        std::_Ref_count_base::_Decref(v10);
        v6 = a2;
        v9 = v12;
      }
    }
    a3[1] = v8;
    i += 2;
    *a3 = v9;
  }
  return a3;
}
