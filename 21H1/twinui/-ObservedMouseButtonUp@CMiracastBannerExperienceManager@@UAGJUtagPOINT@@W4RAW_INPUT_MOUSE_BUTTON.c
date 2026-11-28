/*
 * XREFs of ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x10244A30
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@Z @ 0x10135964 (--$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@-$EventSource@U-$ITypedEventHandler@PAV.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1021D270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenc.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAA_N@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QA_NAA_N@Z @ 0x10243A54 (--$Make@VCMiracastBannerResizeEventArgs@@_NAA_N@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCMiracastB.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UAGJE@Z @ 0x10245330 (-SetPinned@CMiracastBannerExperienceManager@@UAGJE@Z.c)
 *     ?_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245B1B (-_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AAEJXZ.c)
 */

int __stdcall CMiracastBannerExperienceManager::ObservedMouseButtonUp(int a1, int a2, int a3, int a4)
{
  bool v4; // zf
  int *v5; // eax
  int v6; // esi
  int v7; // eax
  char v9; // [esp-4h] [ebp-24h]
  char v10; // [esp+12h] [ebp-Eh] BYREF
  char v11; // [esp+13h] [ebp-Dh] BYREF
  int v12; // [esp+14h] [ebp-Ch] BYREF
  int v13; // [esp+18h] [ebp-8h] BYREF
  int v14; // [esp+1Ch] [ebp-4h] BYREF

  if ( !*(_BYTE *)(a1 + 135) && !a4 && (*(_BYTE *)(a1 + 137) || *(_BYTE *)(a1 + 138)) )
  {
    *(_DWORD *)(a1 + 140) = 0;
    v4 = *(_BYTE *)(a1 + 138) == 0;
    *(_BYTE *)(a1 + 137) = 0;
    if ( !v4 )
    {
      CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry((CMiracastBannerExperienceManager *)(a1 - 8));
      v10 = 0;
      v11 = 0;
      v5 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(&v12, &v11, &v10);
      v6 = *v5;
      *v5 = 0;
      v7 = v12;
      if ( v12 )
      {
        v12 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>::Release(v7);
      }
      v14 = v6;
      v13 = a1 - 8;
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_>(
        a1 + 56,
        (int)&v13,
        (int)&v14);
      if ( v6 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    v9 = *(_BYTE *)(a1 + 144);
    *(_BYTE *)(a1 + 138) = 0;
    CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)(a1 - 8), v9);
  }
  return 0;
}
