/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1030E8C0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@W3AGKXZ @ 0x1015F390 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Mix_ea_1015F390.c)
 *     ??$Make@VCFileOpenPickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileOpenPickerUI@@@12@AAVWeakRef@12@@Z @ 0x10306D4E (--$Make@VCFileOpenPickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCFi.c)
 *     ??$Make@VCFileSavePickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCFileSavePickerUI@@@12@AAVWeakRef@12@@Z @ 0x10306E81 (--$Make@VCFileSavePickerUI@@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCFi.c)
 *     ??1?$ComPtr@VCFileOpenPickerUI@@@WRL@Microsoft@@QAE@XZ @ 0x10308113 (--1-$ComPtr@VCFileOpenPickerUI@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Release@CFileSavePickerUI@@UAGKXZ @ 0x1030EA70 (-Release@CFileSavePickerUI@@UAGKXZ.c)
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4HostedActivationType@@@Z @ 0x1030EED1 (-RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4Host.c)
 *     ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGPAUHSTRING__@@W4HostedActivationType@@@Z @ 0x1030EFFC (-RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGPAUHST.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1011EF93 (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IAsyncO.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>>::InternalRelease(
         v3,
         v4);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 24))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
