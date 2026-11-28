/*
 * XREFs of ?IsUsingPowerProfile@BroadcastDVRComponent@@AAE_NABU_GUID@@@Z @ 0x101DB013
 * Callers:
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AAEXW4GameModeReason@@PAUGameConfigInfo@@PAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x101DA4D8 (-GetGameModeRequest@BroadcastDVRComponent@@AAEXW4GameModeReason@@PAUGameConfigInfo@@PAU_RM_GAME_.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

bool __thiscall BroadcastDVRComponent::IsUsingPowerProfile(BroadcastDVRComponent *this, const struct _GUID *a2)
{
  bool v2; // bl
  HLOCAL v3; // edx
  HLOCAL v4; // esi
  bool v5; // bl
  const struct _GUID *v7; // [esp+0h] [ebp-18h]
  const struct _GUID *v8; // [esp+4h] [ebp-14h]
  GUID *ActivePolicyGuid; // [esp+Ch] [ebp-Ch] BYREF
  char v10; // [esp+10h] [ebp-8h]
  HLOCAL hMem; // [esp+14h] [ebp-4h]

  v10 = 1;
  hMem = 0;
  ActivePolicyGuid = 0;
  v2 = PowerGetActiveScheme(0, &ActivePolicyGuid) == 0;
  if ( v10 )
  {
    v3 = hMem;
    hMem = ActivePolicyGuid;
    if ( v3 )
      LocalFree(v3);
  }
  v4 = hMem;
  v5 = v2 && IsEqualGUID(v7, v8) != 0;
  hMem = 0;
  if ( v4 )
    LocalFree(v4);
  return v5;
}
