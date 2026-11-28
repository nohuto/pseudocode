/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18008CD50
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18008CFA8 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x18008E6F8 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     wil_QueryFeatureState @ 0x1801201F4 (wil_QueryFeatureState.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, __int64 a3, int *a4)
{
  int v4; // r15d
  BOOL v6; // ebp
  int v7; // r8d
  int v8; // edi
  volatile __int32 *v9; // r14
  unsigned int v10; // esi
  unsigned int v11; // edx
  __int64 result; // rax
  unsigned int v13; // ebx
  bool v14; // di
  char v15; // al
  int v16; // [rsp+30h] [rbp-48h] BYREF
  __int128 v17; // [rsp+38h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-30h]

  v4 = (int)this;
  v6 = (a2 & 0x80) != 0;
  if ( (a2 & 0xFFFFFF7F) - 2 <= 1 )
  {
    v7 = 1;
    v8 = 1;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v18 = 0LL;
  v10 = 0;
  if ( (a2 & 0x80) != 0 )
    v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v17 = 0LL;
  if ( (*v9 & 3) != 2 )
  {
    if ( (*v9 & 2) != 0 )
    {
      if ( (unsigned int)wil_QueryFeatureState((unsigned int)&v17, (_DWORD)this, v7, v6, 0LL, a3) )
      {
LABEL_22:
        v10 = v17;
        goto LABEL_6;
      }
      v14 = 0;
    }
    else
    {
      v13 = dword_1807019CC;
      v16 = 1;
      if ( !dword_1807019CC )
        v13 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
      v14 = (unsigned int)wil_QueryFeatureState((unsigned int)&v17, v4, v8, v6, (__int64)&v16, a3) != 0;
      v15 = _InterlockedExchange(v9, (v16 != 0) + 6);
      if ( !v16 && (v15 & 4) == 0 )
        wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
          &wil::details::g_enabledStateManager,
          v9,
          0LL,
          v13);
    }
    if ( !v14 )
      goto LABEL_6;
    goto LABEL_22;
  }
LABEL_6:
  v11 = v10 | 0x80;
  if ( !(_DWORD)v18 )
    v11 = v10;
  result = v11 | 0x40;
  if ( !HIDWORD(v18) )
    return v11;
  return result;
}
