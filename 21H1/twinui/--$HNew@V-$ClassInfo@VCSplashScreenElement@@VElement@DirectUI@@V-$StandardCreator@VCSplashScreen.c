/*
 * XREFs of ??$HNew@V?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@@DirectUI@@YGPAV?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@0@XZ @ 0x103A5C51
 * Callers:
 *     ?Create@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x103A6820 (-Create@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplashScreenE.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

DirectUI::ClassInfoBase *DirectUI::HNew<DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>>()
{
  HANDLE ProcessHeap; // eax
  DirectUI::ClassInfoBase *v1; // eax
  DirectUI::ClassInfoBase *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-24h]

  LODWORD(v4) = 8;
  ProcessHeap = GetProcessHeap();
  v1 = (DirectUI::ClassInfoBase *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v1);
    *(_DWORD *)v2 = &DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>::`vftable';
  }
  return v2;
}
