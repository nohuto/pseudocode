/*
 * XREFs of ?ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10244C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@?$EventSource@U?$ITypedEventHandler@PAVMiracastBannerExperienceManager@Experience@Shell@Internal@Windows@@PAUIMiracastBannerResizeEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@Z @ 0x10135964 (--$DoInvoke@V_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_@@@-$EventSource@U-$ITypedEventHandler@PAV.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1021D270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactPreferenc.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAA_N@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QA_NAA_N@Z @ 0x10243A54 (--$Make@VCMiracastBannerResizeEventArgs@@_NAA_N@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCMiracastB.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UAGJE@Z @ 0x10245330 (-SetPinned@CMiracastBannerExperienceManager@@UAGJE@Z.c)
 *     ?_DragPopup@CMiracastBannerExperienceManager@@AAEXH@Z @ 0x102456CF (-_DragPopup@CMiracastBannerExperienceManager@@AAEXH@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AAEXH@Z @ 0x102459B6 (-_ResizePopup@CMiracastBannerExperienceManager@@AAEXH@Z.c)
 *     ?_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AAEJXZ @ 0x10245B1B (-_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AAEJXZ.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245BFF (-_Show@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245D9A (-_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245E64 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245F7A (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AAEXXZ.c)
 */

int __stdcall CMiracastBannerExperienceManager::ObservedTouchInput(
        CMiracastBannerExperienceManager *this,
        struct tagPOINT a2,
        int a3)
{
  char v3; // bl
  char v4; // al
  LONG x; // esi
  LONG y; // ecx
  bool v7; // zf
  LONG v8; // eax
  CMiracastBannerExperienceManager *v9; // eax
  int *v10; // eax
  int v11; // esi
  bool v12; // ah
  LONG v13; // esi
  char v14; // al
  CMiracastBannerExperienceManager *v15; // ecx
  int v16; // ecx
  int v18; // [esp-4h] [ebp-24h]
  char v19; // [esp-4h] [ebp-24h]
  char v20; // [esp+12h] [ebp-Eh] BYREF
  char v21; // [esp+13h] [ebp-Dh] BYREF
  int v22; // [esp+14h] [ebp-Ch] BYREF
  char *v23; // [esp+18h] [ebp-8h] BYREF
  int v24; // [esp+1Ch] [ebp-4h] BYREF

  v3 = 0;
  if ( *((_BYTE *)this + 131) )
    goto LABEL_31;
  v4 = *((_BYTE *)this + 132);
  x = a2.x;
  if ( !v4 )
  {
    v4 = 0;
    if ( a3 )
    {
      if ( a2.x >= *((_DWORD *)this + 45) )
      {
        y = a2.y;
        if ( a2.x > *((_DWORD *)this + 47) || a2.y < *((_DWORD *)this + 46) || a2.y > *((_DWORD *)this + 48) )
          goto LABEL_10;
        *((_WORD *)this + 66) = 257;
        v7 = *((_BYTE *)this + 130) == 0;
        *((_DWORD *)this + 34) = a2.x - *((_DWORD *)this + 41);
        *((_BYTE *)this + 140) = !v7;
        CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)((char *)this - 12), 1);
        v4 = *((_BYTE *)this + 132);
      }
    }
  }
  y = a2.y;
LABEL_10:
  if ( !v4 )
  {
    if ( !a3 )
      goto LABEL_31;
    if ( a2.x < *((_DWORD *)this + 49) )
      goto LABEL_24;
    if ( a2.x > *((_DWORD *)this + 51) )
      goto LABEL_24;
    if ( y < *((_DWORD *)this + 50) )
      goto LABEL_24;
    if ( y > *((_DWORD *)this + 52) )
      goto LABEL_24;
    v8 = *((_DWORD *)this + 43) - a2.x;
    *((_BYTE *)this + 134) = 1;
    v7 = *((_BYTE *)this + 130) == 0;
    *((_DWORD *)this + 34) = v8;
    *((_BYTE *)this + 132) = 1;
    *((_BYTE *)this + 140) = !v7;
    CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)((char *)this - 12), 1);
    if ( !*((_BYTE *)this + 132) )
      goto LABEL_24;
  }
  v9 = (CMiracastBannerExperienceManager *)((char *)this - 12);
  if ( !a3 )
  {
    *((_DWORD *)this + 34) = 0;
    *((_WORD *)this + 66) = 0;
    if ( *((_BYTE *)this + 134) )
    {
      CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry((CMiracastBannerExperienceManager *)((char *)this - 12));
      v20 = 0;
      v21 = 0;
      v10 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(&v22, &v21, &v20);
      v11 = *v10;
      *v10 = 0;
      if ( v22 )
      {
        v18 = v22;
        v22 = 0;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager>::Release(v18);
      }
      v24 = v11;
      v23 = (char *)this - 12;
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::MiracastBannerExperienceManager *,Windows::Internal::Shell::Experience::IMiracastBannerResizeEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_5ab5f13b4ada2c3d1acffd3f84fa1c5f_>(
        (int)this + 52,
        (int)&v23,
        (int)&v24);
      if ( v11 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    v19 = *((_BYTE *)this + 140);
    *((_BYTE *)this + 134) = 0;
    CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)((char *)this - 12), v19);
    x = a2.x;
LABEL_24:
    if ( !a3 )
      goto LABEL_31;
    v9 = (CMiracastBannerExperienceManager *)((char *)this - 12);
  }
  if ( *((_BYTE *)this + 133) )
  {
    CMiracastBannerExperienceManager::_DragPopup(v9, x);
  }
  else
  {
    if ( !*((_BYTE *)this + 134) )
      goto LABEL_31;
    CMiracastBannerExperienceManager::_ResizePopup(v9, x);
  }
  CMiracastBannerExperienceManager::_UpdateViewPosition((CMiracastBannerExperienceManager *)((char *)this - 12));
LABEL_31:
  if ( !*((_BYTE *)this + 130) )
  {
    v12 = 0;
    if ( a2.x >= *((_DWORD *)this + 41) )
    {
      if ( a2.x <= *((_DWORD *)this + 43) )
      {
        v13 = *((_DWORD *)this + 42);
        if ( a2.y >= v13 )
          v12 = a2.y <= v13 + *((_DWORD *)this + 54);
      }
      if ( a2.x >= *((_DWORD *)this + 41)
        && a2.x <= *((_DWORD *)this + 43)
        && a2.y >= *((_DWORD *)this + 42)
        && a2.y <= *((_DWORD *)this + 44) )
      {
        v3 = 1;
      }
    }
    if ( a3 )
    {
      v14 = *((_BYTE *)this + 131);
      if ( !v14 )
        goto LABEL_46;
      if ( v12 )
      {
        CMiracastBannerExperienceManager::_Show((CMiracastBannerExperienceManager *)((char *)this - 12));
        CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer((CMiracastBannerExperienceManager *)((char *)this - 12));
        v14 = *((_BYTE *)this + 131);
      }
      if ( !v14 )
      {
LABEL_46:
        v15 = (CMiracastBannerExperienceManager *)((char *)this - 12);
        if ( v3 )
        {
          CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer(v15);
        }
        else
        {
          CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(v15);
          CSingleViewShellExperience::Hide((int)this + 260, v16);
          *((_BYTE *)this + 131) = 1;
        }
      }
    }
  }
  return 0;
}
