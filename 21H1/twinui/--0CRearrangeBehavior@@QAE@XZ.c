/*
 * XREFs of ??0CRearrangeBehavior@@QAE@XZ @ 0x102AF287
 * Callers:
 *     ??0CAppListTileRearrangeBehavior@@QAE@XZ @ 0x102B76E8 (--0CAppListTileRearrangeBehavior@@QAE@XZ.c)
 * Callees:
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ??$GetInteger@I@CLauncherSettings@@QBEIPBGI@Z @ 0x102AF016 (--$GetInteger@I@CLauncherSettings@@QBEIPBGI@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@@@WRL@Microsoft@@QAE@XZ @ 0x102AF21B (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QAE?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x102B01E5 (-GetScaleFactorForPart@CLauncherSettings@@QAE-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

CRearrangeBehavior *__thiscall CRearrangeBehavior::CRearrangeBehavior(CRearrangeBehavior *this)
{
  int v2; // ecx
  unsigned int *v3; // ecx
  float v5; // [esp+8h] [ebp-8h]
  float ScaleFactorForPart; // [esp+Ch] [ebp-4h]
  float v7; // [esp+Ch] [ebp-4h]

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>(this);
  *(_DWORD *)this = &CRearrangeBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
  *((_DWORD *)this + 3) = &CRearrangeBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>'};
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_WORD *)this + 16) = 0;
  *((_BYTE *)this + 34) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 16777217;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_WORD *)this + 48) = 0;
  *((_BYTE *)this + 98) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 108) = 0;
  if ( !CRearrangeBehavior::s_fSettingsInitialized )
  {
    CRearrangeBehavior::s_fSettingsInitialized = 1;
    ScaleFactorForPart = (float)CLauncherSettings::GetScaleFactorForPart(v2);
    v5 = ScaleFactorForPart / 100.0;
    v7 = (float)(unsigned int)CLauncherSettings::GetInteger<unsigned int>(v3, (int)v3, (int)v3);
    CRearrangeBehavior::s_nAutoScrollRegionWidth = (int)(v7 * v5);
  }
  return this;
}
