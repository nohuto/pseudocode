/*
 * XREFs of IsSettingSyncEnabledSkipUserPolicyCheck @ 0x1802044BC
 * Callers:
 *     ?OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180147AB0 (-OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     IsRoamingEnabled @ 0x1802043D8 (IsRoamingEnabled.c)
 * Callees:
 *     ?_GetCachedProfileType@@YAJPEAK@Z @ 0x180204260 (-_GetCachedProfileType@@YAJPEAK@Z.c)
 *     SettingSync_IsAllowedByGroupPolicy @ 0x180204BD8 (SettingSync_IsAllowedByGroupPolicy.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IsSettingSyncEnabledSkipUserPolicyCheck(int *a1)
{
  int v1; // eax
  int v3; // ebx
  bool v4; // di
  LPVOID v5; // rcx
  DWORD Flags; // [rsp+50h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+10h] BYREF

  v1 = dword_180352EA8;
  if ( !dword_180352EA8 )
  {
    if ( !GetOsSafeBootMode(&Flags) || (v1 = 1, !Flags) )
      v1 = 2;
    dword_180352EA8 = v1;
  }
  if ( v1 == 1 )
  {
    v3 = 6;
    goto LABEL_24;
  }
  if ( (int)_GetCachedProfileType(&Flags) < 0 )
  {
LABEL_14:
    if ( (unsigned int)SettingSync_IsAllowedByGroupPolicy(0LL) || (unsigned int)SettingSync_IsAllowedByGroupPolicy(1LL) )
    {
      v3 = 0;
      ppv = 0LL;
      v4 = 0;
      if ( CoCreateInstance(&CLSID_ConnectedAccountServices, 0LL, 1u, &GUID_ec242d06_492e_4a29_9757_0e84dd7852c0, &ppv) >= 0
        && (*(int (__fastcall **)(LPVOID, DWORD *))(*(_QWORD *)ppv + 80LL))(ppv, &Flags) >= 0 )
      {
        v4 = Flags != 0;
      }
      v5 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
      }
      if ( !v4 )
        v3 = 1;
    }
    else
    {
      v3 = 2;
    }
    goto LABEL_24;
  }
  v3 = 4;
  if ( (Flags & 4) != 0 )
  {
    v3 = 3;
    goto LABEL_24;
  }
  if ( (Flags & 1) == 0 )
  {
    if ( (Flags & 2) != 0 )
    {
      v3 = 5;
      goto LABEL_24;
    }
    goto LABEL_14;
  }
LABEL_24:
  if ( a1 )
    *a1 = v3;
  return v3 == 0;
}
