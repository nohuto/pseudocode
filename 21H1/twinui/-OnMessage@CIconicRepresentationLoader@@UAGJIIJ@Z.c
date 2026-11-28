/*
 * XREFs of ?OnMessage@CIconicRepresentationLoader@@UAGJIIJ@Z @ 0x102824D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_67e7d47e640a1681fbd1ab4f3590ba4a__&_ @ 0x10282247 (Windows--Internal--ComTaskPool--QueueTask__lambda_67e7d47e640a1681fbd1ab4f3590ba4a__-_.c)
 */

int __stdcall CIconicRepresentationLoader::OnMessage(
        IUnknown **this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  DWORD CurrentThreadId; // eax
  unsigned int v6; // [esp+0h] [ebp-8h] BYREF
  void *ppvOut; // [esp+4h] [ebp-4h] BYREF

  if ( a2 == 798 )
  {
    if ( IsCompositionActive() )
    {
      ppvOut = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
      if ( IUnknown_QueryService(
             *(this - 9),
             &IID_IImmersiveWindowMessageService,
             &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
             &ppvOut) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 60))(*(_DWORD *)(*(_DWORD *)ppvOut + 60), ppvOut);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
    }
  }
  else if ( a2 == 803 )
  {
    v6 = a3;
    ppvOut = (void *)HIWORD(a4);
    CurrentThreadId = GetCurrentThreadId();
    Windows::Internal::ComTaskPool::QueueTask__lambda_67e7d47e640a1681fbd1ab4f3590ba4a____(CurrentThreadId, &v6);
  }
  return 0;
}
