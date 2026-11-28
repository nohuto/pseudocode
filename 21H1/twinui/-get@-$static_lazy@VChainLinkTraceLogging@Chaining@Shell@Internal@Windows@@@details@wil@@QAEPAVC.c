/*
 * XREFs of ?get@?$static_lazy@VChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@@details@wil@@QAEPAVChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@P6AXXZ@Z @ 0x102D63AB
 * Callers:
 *     ??$ChainLinkEventStart@PBDPAUIChainLink@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SGX$$QAPBD$$QAPAUIChainLink@1234@AAW4ChainLinkEventType@1234@@Z @ 0x102C8B14 (--$ChainLinkEventStart@PBDPAUIChainLink@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@.c)
 *     ??$ChainLinkEventStop@PBDPAUIChainLink@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2345@@ChainLinkTraceLogging@Chaining@Shell@Internal@Windows@@SGX$$QAPBD$$QAPAUIChainLink@1234@AAW4ChainLinkEventType@1234@@Z @ 0x102C8B64 (--$ChainLinkEventStop@PBDPAUIChainLink@Chaining@Shell@Internal@Windows@@AAW4ChainLinkEventType@2.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<Windows::Internal::Shell::Chaining::ChainLinkTraceLogging>::get(
        void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(
         &`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    v2[0] = &`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::Instance'::`2'::wrapper;
    Context = &dword_1044034C;
    dword_1044034C = (int)&ImmersiveIconsLogging::`vftable';
    dword_1044035C = (int)&`Windows::Internal::Shell::Chaining::ChainLinkTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
