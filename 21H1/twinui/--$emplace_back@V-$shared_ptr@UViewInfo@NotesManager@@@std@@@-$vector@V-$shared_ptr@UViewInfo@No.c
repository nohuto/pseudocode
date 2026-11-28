/*
 * XREFs of ??$emplace_back@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QAEX$$QAV?$shared_ptr@UViewInfo@NotesManager@@@1@@Z @ 0x102C9F6E
 * Callers:
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UAGJH@Z @ 0x100A2350 (-OnIdleStateChanged@ModalWindowExperienceManager@@UAGJH@Z.c)
 *     _lambda_db281b4827670d8f4c22f3d2e22b122e_::operator() @ 0x102E05B1 (_lambda_db281b4827670d8f4c22f3d2e22b122e_--operator().c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IAEXI@Z @ 0x101BB555 (-_Reserve@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@s.c)
 */

int __thiscall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::emplace_back<std::shared_ptr<NotesManager::ViewInfo>>(
        int this,
        int *a2)
{
  int *v3; // edx
  int result; // eax
  int v5; // ecx

  v3 = *(int **)(this + 4);
  if ( v3 == *(int **)(this + 8) )
  {
    result = std::vector<std::shared_ptr<MenuSection>>::_Reserve((int **)this, this);
    v3 = *(int **)(this + 4);
  }
  *v3 = 0;
  v3[1] = 0;
  if ( v3 != a2 )
  {
    v3[1] = a2[1];
    result = *a2;
    a2[1] = 0;
    v5 = *v3;
    *v3 = result;
    *a2 = v5;
  }
  *(_DWORD *)(this + 4) += 8;
  return result;
}
