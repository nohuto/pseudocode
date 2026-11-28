/*
 * XREFs of ??$_Resetp@UViewInfoAuto@@@?$shared_ptr@UViewInfoAuto@@@std@@AAEXPAUViewInfoAuto@@@Z @ 0x102C9DF5
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??_GViewInfoAuto@@QAEPAXI@Z @ 0x102CB9BC (--_GViewInfoAuto@@QAEPAXI@Z.c)
 */

void __thiscall std::shared_ptr<ViewInfoAuto>::_Resetp<ViewInfoAuto>(_DWORD *this, ViewInfoAuto *a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  std::_Ref_count_base *v5; // ecx

  v3 = operator new(0x10u);
  v4 = v3;
  if ( v3 )
  {
    *v3 = &std::_Ref_count<ViewInfoAuto>::`vftable';
    v3[3] = a2;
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
  this[1] = v4;
  *this = a2;
}
