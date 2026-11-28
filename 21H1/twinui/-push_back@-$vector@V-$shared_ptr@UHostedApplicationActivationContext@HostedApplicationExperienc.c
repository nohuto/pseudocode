/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QAEXABV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@2@@Z @ 0x101BBE5A
 * Callers:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 *     ?AddMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@PAI@Z @ 0x10299CCA (-AddMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PAU-$IEventHandler@PAUIInspectable@@@Found.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AAEJPAUHWND__@@ABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029CD87 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AAEJPAUHWND__@@ABV-$vector@UInputDialMenuI.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IAEXI@Z @ 0x101BB555 (-_Reserve@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@s.c)
 */

int __thiscall std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::push_back(
        int this,
        int *a2)
{
  int *v3; // esi
  int *v5; // ecx
  int v6; // ebx
  int result; // eax
  int v8; // ebx
  std::_Ref_count_base *v9; // ecx
  int v10; // [esp+Ch] [ebp-4h]

  v3 = *(int **)(this + 4);
  if ( a2 < v3 && *(_DWORD *)this <= (unsigned int)a2 )
  {
    v5 = *(int **)this;
    v6 = ((int)a2 - *(_DWORD *)this) >> 3;
    if ( v3 == *(int **)(this + 8) )
    {
      std::vector<std::shared_ptr<MenuSection>>::_Reserve((int **)this, (int)v5);
      v5 = *(int **)this;
      v3 = *(int **)(this + 4);
    }
    *v3 = 0;
    v3[1] = 0;
    result = v5[2 * v6 + 1];
    v8 = v5[2 * v6];
  }
  else
  {
    if ( v3 == *(int **)(this + 8) )
    {
      std::vector<std::shared_ptr<MenuSection>>::_Reserve((int **)this, this);
      v3 = *(int **)(this + 4);
    }
    *v3 = 0;
    v3[1] = 0;
    result = a2[1];
    v8 = *a2;
  }
  v10 = result;
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(result + 4));
    v9 = (std::_Ref_count_base *)v3[1];
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
      result = v10;
    }
  }
  v3[1] = result;
  *v3 = v8;
  *(_DWORD *)(this + 4) += 8;
  return result;
}
