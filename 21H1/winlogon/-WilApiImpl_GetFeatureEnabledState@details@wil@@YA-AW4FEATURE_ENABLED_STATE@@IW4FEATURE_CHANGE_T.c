/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1400353E0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureState@@IH@Z @ 0x1400355C0 (-wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureS.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x140035658 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ?wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z @ 0x1400357E4 (-wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x1400359C0 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x140035B40 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH2@Z @ 0x14005E2A8 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH2@Z.c)
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z @ 0x14005E600 (-wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v4; // r14d
  BOOL v6; // esi
  int v7; // ebx
  __int64 v8; // r8
  int v9; // edi
  volatile __int32 *v10; // r13
  unsigned int v11; // r12d
  unsigned int v12; // edx
  __int64 result; // rax
  unsigned int v14; // r12d
  __int64 v15; // r8
  int v16; // r15d
  int FeatureState; // eax
  __int64 v18; // rdi
  unsigned int v19; // r8d
  bool v20; // bl
  char v21; // r8
  __int64 v22; // r10
  int v23; // r8d
  __int64 v24; // r9
  unsigned int v25; // r11d
  __int64 v26; // rdx
  HANDLE ProcessHeap; // rax
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v29; // [rsp+34h] [rbp-CCh]
  __int128 v30; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h]
  _BYTE v32[24]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+70h] [rbp-90h]
  LPVOID lpMem; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+A0h] [rbp-60h]
  char v37[208]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = (unsigned int)this;
  v6 = (a2 & 0x80) != 0;
  v7 = 1;
  if ( (a2 & 0xFFFFFF7F) - 2 <= 1 )
  {
    v8 = 1LL;
    v9 = 1;
  }
  else
  {
    v8 = 0LL;
    v9 = 0;
  }
  v29 = 0;
  v31 = 0LL;
  v10 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v11 = 0;
  if ( (a2 & 0x80) != 0 )
    v10 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v30 = 0LL;
  if ( (*v10 & 9) != 1 )
  {
    if ( (*v10 & 1) != 0 )
    {
      if ( (unsigned int)wil_QueryFeatureState(&v30, (unsigned int)this, v8, (a2 & 0x80) != 0, 0LL, a3) )
      {
LABEL_39:
        v11 = v30;
        goto LABEL_6;
      }
      v20 = 0;
    }
    else
    {
      v14 = dword_1400C76B4;
      if ( !dword_1400C76B4 )
        v14 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
      v28 = 0;
      *a3 = 1;
      v16 = wil_RtlStagingConfig_QueryFeatureState((struct wil_FeatureState *)&v30, v4, v9, &v28);
      if ( !v16 )
      {
        v16 = 0;
        if ( !(unsigned int)wil_details_StagingConfig_Load(v32, v6, v15, v37) )
        {
          FeatureState = wil_details_StagingConfig_QueryFeatureState(
                           (struct wil_details_StagingConfig *)v32,
                           (struct wil_FeatureState *)&v30,
                           v4,
                           v9);
          v18 = v33;
          v16 = FeatureState;
          v19 = 0;
          if ( *(_WORD *)(v33 + 4) )
          {
            v22 = v34;
            do
            {
              if ( (unsigned int)wil_details_StagingConfigFeature_HasUniqueState((const struct wil_details_StagingConfigFeature *)(v22 + 12LL * v19)) )
              {
                if ( (*(_BYTE *)(v24 + 4) & 1) != 0 )
                  goto LABEL_19;
                v26 = 0LL;
                while ( (_DWORD)v26 == v23 || *(_DWORD *)v24 != *(_DWORD *)(v22 + 12 * v26) )
                {
                  v26 = (unsigned int)(v26 + 1);
                  if ( (unsigned int)v26 >= v25 )
                    goto LABEL_19;
                }
              }
              v19 = v23 + 1;
            }
            while ( v19 < v25 );
          }
          if ( !*(_WORD *)(v18 + 6) )
            v7 = 0;
LABEL_19:
          v28 |= v7;
          if ( v36 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, lpMem);
            lpMem = 0LL;
            v33 = 0LL;
          }
        }
      }
      v20 = v16 != 0;
      v21 = _InterlockedExchange(v10, v28 != 0 ? 11 : 3);
      if ( !v28 && (v21 & 2) == 0 )
        wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
          &wil::details::g_enabledStateManager,
          v10,
          0LL,
          v14);
      v11 = v29;
    }
    if ( !v20 )
      goto LABEL_6;
    goto LABEL_39;
  }
LABEL_6:
  v12 = v11 | 0x80;
  if ( !(_DWORD)v31 )
    v12 = v11;
  result = v12 | 0x40;
  if ( !HIDWORD(v31) )
    return v12;
  return result;
}
