/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x140025A30
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x140023AB0 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x1400257A8 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     wil_QueryFeatureState @ 0x14003BA14 (wil_QueryFeatureState.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, __int64 a3, int *a4)
{
  int v5; // r12d
  BOOL v6; // ebp
  int v7; // r8d
  int v8; // edi
  volatile __int32 *v9; // r14
  unsigned int v10; // esi
  unsigned int v11; // edx
  __int64 result; // rax
  int v13; // ebx
  bool v14; // di
  char v15; // al
  __int128 v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-38h]
  int v18; // [rsp+88h] [rbp+10h] BYREF

  v5 = (int)this;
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
  v17 = 0LL;
  v10 = 0;
  if ( (a2 & 0x80) != 0 )
    v9 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v16 = 0LL;
  if ( (*v9 & 3) != 2 )
  {
    if ( (*v9 & 2) != 0 )
    {
      if ( (unsigned int)wil_QueryFeatureState((unsigned int)&v16, (_DWORD)this, v7, v6, 0LL, a3) )
      {
LABEL_22:
        v10 = v16;
        goto LABEL_6;
      }
      v14 = 0;
    }
    else
    {
      v13 = dword_1400D0734;
      v18 = 1;
      if ( !dword_1400D0734 )
        v13 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
      v14 = (unsigned int)wil_QueryFeatureState((unsigned int)&v16, v5, v8, v6, (__int64)&v18, a3) != 0;
      v15 = _InterlockedExchange(v9, (v18 != 0) + 6);
      if ( !v18 && (v15 & 4) == 0 )
        wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
          (__int64)&wil::details::g_enabledStateManager,
          v9,
          0,
          v13);
    }
    if ( !v14 )
      goto LABEL_6;
    goto LABEL_22;
  }
LABEL_6:
  v11 = v10 | 0x80;
  if ( !(_DWORD)v17 )
    v11 = v10;
  result = v11 | 0x40;
  if ( !HIDWORD(v17) )
    return v11;
  return result;
}
