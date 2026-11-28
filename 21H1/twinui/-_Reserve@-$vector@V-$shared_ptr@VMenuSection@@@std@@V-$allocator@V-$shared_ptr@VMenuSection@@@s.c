/*
 * XREFs of ?_Reserve@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IAEXI@Z @ 0x101BB555
 * Callers:
 *     ?push_back@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QAEXABV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@2@@Z @ 0x101BBE5A (-push_back@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienc.c)
 *     ??$emplace_back@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEX$$QAV?$shared_ptr@UViewInfo@NotesManager@@@1@@Z @ 0x102C9F6E (--$emplace_back@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@-$vector@V-$shared_ptr@UViewInfo@No.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@NV?$allocator@N@std@@@std@@IBEII@Z @ 0x101BB424 (-_Grow_to@-$vector@NV-$allocator@N@std@@@std@@IBEII@Z.c)
 *     ?_Reallocate@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IAEXI@Z @ 0x101BB498 (-_Reallocate@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UVi.c)
 */

int __thiscall std::vector<std::shared_ptr<MenuSection>>::_Reserve(int **this, int a2)
{
  int *v3; // edx
  int result; // eax
  int v5; // edx
  unsigned int v6; // eax

  v3 = this[1];
  result = ((char *)this[2] - (char *)v3) >> 3;
  if ( !result )
  {
    v5 = ((char *)v3 - (char *)*this) >> 3;
    if ( v5 == 0x1FFFFFFF )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<double>::_Grow_to(this, v5 + 1);
    return (int)std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Reallocate(this, v6);
  }
  return result;
}
