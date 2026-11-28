/*
 * XREFs of ??0CbsSession@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x1800C38B4
 * Callers:
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x1800C5570 (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 *     ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z @ 0x1800C6100 (--$-0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
IUnknown **__fastcall CbsSession::CbsSession(IUnknown **a1, __int64 a2, int a3)
{
  HRESULT Instance; // eax
  HRESULT v7; // eax
  int v8; // eax
  IUnknown *v9; // rcx
  IUnknown *pProxy; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  pProxy = 0LL;
  Instance = CoCreateInstance(
               &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
               0LL,
               0x15u,
               &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
               (LPVOID *)&pProxy);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5B,
      (__int64)"onecore\\internal\\Shell\\inc\\cbssession.h",
      (const char *)(unsigned int)Instance);
    __debugbreak();
  }
  v7 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, 0LL, 3u, 3u, 0LL, 0);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"onecore\\internal\\Shell\\inc\\cbssession.h",
      (const char *)(unsigned int)v7);
    JUMPOUT(0x1800C3A0CLL);
  }
  v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, _QWORD))pProxy->__vftable[1].QueryInterface)(
         pProxy,
         a3 != 0 ? 0x80 : 0,
         a2,
         0LL,
         0LL);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5E,
      (__int64)"onecore\\internal\\Shell\\inc\\cbssession.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = pProxy;
  *a1 = pProxy;
  if ( v9 )
  {
    ((void (__fastcall *)(IUnknown *))v9->AddRef)(v9);
    v9 = pProxy;
  }
  if ( v9 )
  {
    pProxy = 0LL;
    ((void (__fastcall *)(IUnknown *))v9->Release)(v9);
  }
  return a1;
}
