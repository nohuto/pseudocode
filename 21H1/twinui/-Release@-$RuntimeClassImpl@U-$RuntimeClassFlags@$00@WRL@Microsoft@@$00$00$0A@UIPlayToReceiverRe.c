/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011EF70
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AAEJXZ @ 0x100ED80C (-_OnShellRunning@CPlayToReceiverManager@@AAEJXZ.c)
 *     ??$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10116138 (--$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnk.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fee5f8f46f7722fab39a024e1ad8c4b0___::_scalar_deleting_destructor_ @ 0x10124900 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fee5f8f46f7722fab39a024e1ad8c4b0___--_scala.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlayToReceiverRegKeyChangeNotify@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x10160840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPlay_ea_10160840.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1011EF93 (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IAsyncO.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IPlayToReceiverRegKeyChangeNotify>::Release(
        int a1)
{
  int v1; // ebx

  v1 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>>::InternalRelease(a1);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 28))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
