/*
 * XREFs of ?Create@SyncProviderRecycleBinsContainer@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DA2BA
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V?$StandardCreator@VSyncProviderRecycleBinsContainer@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698FA170 (-CreateInstance@-$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V-$StandardCreator.c)
 * Callees:
 *     ?SetVisible@SyncProviderRecycleBinsContainer@@QAEJ_N@Z @ 0x698DB42F (-SetVisible@SyncProviderRecycleBinsContainer@@QAEJ_N@Z.c)
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698DB5E1 (--$FrameModule_CreateImpl@VSyncProviderRecycleBinsContainer@@$0A@$00$00@@YGJPAVElement@DirectUI@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__userpurge SyncProviderRecycleBinsContainer::Create@<eax>(
        unsigned int a1@<edi>,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  void *v4; // esi
  SyncProviderRecycleBinsContainer *v5; // esi
  void *v6; // edi
  const char *v9; // [esp+0h] [ebp-14h]
  const char *v10; // [esp+4h] [ebp-10h]
  SyncProviderRecycleBinsContainer *v11; // [esp+8h] [ebp-Ch] BYREF
  struct DirectUI::Layout *v12; // [esp+Ch] [ebp-8h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = (void *)FrameModule_CreateImpl<SyncProviderRecycleBinsContainer,0,1,1>(&v11);
  if ( (int)v4 < 0 || (v4 = (void *)DirectUI::BorderLayout::Create(&v12), (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\syncproviderrecyclebin.cpp",
      v4,
      (unsigned int)v9,
      v10,
      (int)v11);
    return v4;
  }
  else
  {
    v5 = v11;
    v6 = (void *)DirectUI::Element::SetLayout(v11, v12);
    if ( (int)v6 < 0 || (v6 = (void *)SyncProviderRecycleBinsContainer::SetVisible(v5, 1), (int)v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\syncproviderrecyclebin.cpp",
        v6,
        a1,
        v9,
        (int)v10);
      return v6;
    }
    else
    {
      *(_DWORD *)a2 = v5;
      return 0;
    }
  }
}
