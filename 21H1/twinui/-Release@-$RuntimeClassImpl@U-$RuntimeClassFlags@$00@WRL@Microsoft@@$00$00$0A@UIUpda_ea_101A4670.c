/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$CloakedIid@UIUpdateFilesResultInternal@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A4670
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@Details@WRL@Microsoft@@W3AGKXZ @ 0x10154A50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Ac.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$CloakedIid@UIUpdateFilesResultInternal@@@23@@Details@WRL@Microsoft@@W7AGKXZ @ 0x10154A60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResul.c)
 *     ??$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@Details@WRL@Microsoft@@YGJPAPAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x101A376C (--$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$.c)
 *     ?Release@CHostedFlyoutHandler@@UAGKXZ @ 0x101A4730 (-Release@CHostedFlyoutHandler@@UAGKXZ.c)
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PAUIFileUpdateResult@@PAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YGJPAPAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QAPAUIFileUpdateResult@@$$QAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032968A (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PAUIFileU.c)
 *     ??1?$ComPtr@VCUpdateFilesResult@@@WRL@Microsoft@@QAE@XZ @ 0x1032A3CF (--1-$ComPtr@VCUpdateFilesResult@@@WRL@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@Details@WRL@Microsoft@@IAEKXZ @ 0x100A6F53 (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHa.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>::Release(
        int a1)
{
  unsigned int v1; // ebx
  Microsoft::WRL::Details *v3; // [esp+0h] [ebp-8h]
  volatile int *v4; // [esp+4h] [ebp-4h]

  v1 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::InternalRelease(
         v3,
         v4);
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
