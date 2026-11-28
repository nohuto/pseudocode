/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x101BBDBF
 * Callers:
 *     _lambda_0d81b3a4bbff13daf5eb1f65675732f8_::operator() @ 0x1012D254 (_lambda_0d81b3a4bbff13daf5eb1f65675732f8_--operator().c)
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B931A (-HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@.c)
 *     ?OnCallerProcessClose@HostedApplicationExperienceManager@@AAEJI@Z @ 0x101B996D (-OnCallerProcessClose@HostedApplicationExperienceManager@@AAEJI@Z.c)
 * Callees:
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z @ 0x100AB1E2 (--4-$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

_DWORD *__thiscall std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        _DWORD *this,
        _DWORD *a2,
        _DWORD *a3)
{
  int *v3; // esi
  _DWORD *v4; // edi
  int *v5; // ebx
  int *v6; // ebx
  std::_Ref_count_base *v7; // ecx
  _DWORD *result; // eax

  v3 = (int *)this[1];
  v4 = a3;
  v5 = a3 + 2;
  if ( a3 + 2 != v3 )
  {
    do
    {
      std::shared_ptr<ViewInfoAuto>::operator=(v4, v5);
      v5 += 2;
      v4 += 2;
    }
    while ( v5 != v3 );
    v3 = (int *)this[1];
  }
  v6 = v3 - 2;
  do
  {
    v7 = (std::_Ref_count_base *)v6[1];
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    v6 += 2;
  }
  while ( v6 != v3 );
  this[1] -= 8;
  result = a2;
  *a2 = a3;
  return result;
}
