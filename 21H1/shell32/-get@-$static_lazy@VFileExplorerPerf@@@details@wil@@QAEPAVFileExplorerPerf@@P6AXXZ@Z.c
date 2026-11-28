/*
 * XREFs of ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QAEPAVFileExplorerPerf@@P6AXXZ@Z @ 0x6990AAA6
 * Callers:
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699097BE (-Stop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QAEXXZ @ 0x69909DE0 (-StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x69909EE5 (-zInternalStart@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?ReportStopActivity@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x6990A6D9 (-ReportStopActivity@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MAEXXZ @ 0x6990A880 (-StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MAEXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x69A42560 (-NotifyFailure@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Provider@FileExplorerPerf@@SGQBU_tlgProvider_t@@XZ @ 0x69A43C11 (-Provider@FileExplorerPerf@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@ActionSourcePerf@FileExplorerPerf@@QAEXXZ @ 0x69A45EE1 (-StartActivity@ActionSourcePerf@FileExplorerPerf@@QAEXXZ.c)
 *     ?StopActivity@ActionSourcePerf@FileExplorerPerf@@MAEXXZ @ 0x69A46460 (-StopActivity@ActionSourcePerf@FileExplorerPerf@@MAEXXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ @ 0x69902635 (--1Completer@-$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<FileExplorerPerf>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+Ch] [ebp-18h] BYREF
  LPVOID Context; // [esp+14h] [ebp-10h] BYREF
  BOOL fPending; // [esp+18h] [ebp-Ch] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`FileExplorerPerf::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`FileExplorerPerf::Instance'::`2'::wrapper;
    Context = &dword_69D44AB4;
    dword_69D44AB4 = (int)&HomegroupLogging::`vftable';
    dword_69D44AC4 = (int)&`FileExplorerPerf::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<LibraryLogging>::Completer::~Completer(v2);
  }
  return Context;
}
