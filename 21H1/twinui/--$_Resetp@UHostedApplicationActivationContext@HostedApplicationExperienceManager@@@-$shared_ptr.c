/*
 * XREFs of ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AAEXPAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x101B6FC3
 * Callers:
 *     ?GetContextForId@HostedApplicationExperienceManager@@AAE?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x101B86E5 (-GetContextForId@HostedApplicationExperienceManager@@AAE-AV-$shared_ptr@UHostedApplicationActiva.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AAE?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B87AC (-GetContextForView@HostedApplicationExperienceManager@@AAE-AV-$shared_ptr@UHostedApplicationActi.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

void __thiscall std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
        _DWORD *this,
        int a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // edi
  std::_Ref_count_base *v5; // ecx

  v3 = operator new(0x10u);
  v4 = v3;
  if ( v3 )
  {
    *v3 = &std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext>::`vftable';
    v3[3] = 0;
    v3[1] = 1;
    v3[2] = 1;
  }
  else
  {
    v4 = 0;
  }
  v5 = (std::_Ref_count_base *)this[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *this = 0;
  this[1] = v4;
}
