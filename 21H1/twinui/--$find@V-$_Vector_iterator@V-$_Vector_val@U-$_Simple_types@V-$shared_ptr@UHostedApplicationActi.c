/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@std@@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@2@@std@@YG?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@0@V10@0ABV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@@Z @ 0x101B7091
 * Callers:
 *     _lambda_0d81b3a4bbff13daf5eb1f65675732f8_::operator() @ 0x1012D254 (_lambda_0d81b3a4bbff13daf5eb1f65675732f8_--operator().c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>>>,std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>(
        _DWORD *a1,
        int *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _DWORD *v4; // eax
  int v5; // edx

  v4 = a3;
  if ( a3 != a4 )
  {
    v5 = *a2;
    do
    {
      if ( *v4 == v5 )
        break;
      v4 += 2;
    }
    while ( v4 != a4 );
  }
  *a1 = v4;
  return a1;
}
