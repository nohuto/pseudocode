/*
 * XREFs of ?GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x18035E180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088930 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x18035E280 (-_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@.c)
 */

__int64 __fastcall CImmersiveSettingsCache::GetDWORD(__int64 a1, unsigned int a2, _DWORD *a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int v9; // ecx
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v17; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v18; // [rsp+50h] [rbp+18h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 104));
  v18 = v3;
  v7 = 0;
  *a3 = 0;
  if ( (int)CImmersiveSettingsCache::_GetIndexFromAdvancedGestureSettingId(v8, a2, &v17) >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 4LL * v17 + 140);
LABEL_17:
    *a3 = v9;
    goto LABEL_18;
  }
  v10 = a2 - 8;
  if ( !v10 )
  {
    v9 = *(_DWORD *)(a1 + 120);
    goto LABEL_17;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v15 = *(_DWORD *)(a1 + 124);
    goto LABEL_15;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v15 = *(_DWORD *)(a1 + 128);
    goto LABEL_15;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v15 = *(_DWORD *)(a1 + 132);
    goto LABEL_15;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v15 = *(_DWORD *)(a1 + 136);
    goto LABEL_15;
  }
  if ( v14 == 1 )
  {
    v15 = *(_DWORD *)(a1 + 220);
LABEL_15:
    *a3 = v15;
    goto LABEL_18;
  }
  v7 = -2147467259;
LABEL_18:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v18);
  return v7;
}
