/*
 * XREFs of ?Evaluate@CResetEASPolicyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF85E0
 * Callers:
 *     <none>
 * Callees:
 *     _EasEngineInitialize@8 @ 0x69D009D5 (_EasEngineInitialize@8.c)
 *     _EasEngineUninitialize@0 @ 0x69D00A37 (_EasEngineUninitialize@0.c)
 *     ?EasEngineIsMDMEnforced@@YGJPAH@Z @ 0x69D00ADE (-EasEngineIsMDMEnforced@@YGJPAH@Z.c)
 *     _EasEngineIsEASInstalled@4 @ 0x69D00BA8 (_EasEngineIsEASInstalled@4.c)
 */

unsigned int __stdcall CResetEASPolicyVisibilityCondition::Evaluate(
        CResetEASPolicyVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  NTSTATUS v3; // eax
  signed int v4; // eax
  unsigned int v5; // esi
  bool v6; // sf
  NTSTATUS IsEASInstalled; // eax
  signed int v8; // eax
  bool v9; // sf
  int v10; // edi
  NTSTATUS IsMDMEnforced; // eax
  signed int v12; // eax
  bool v13; // sf
  int *v15; // [esp+0h] [ebp-10h]
  int v16; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  v3 = EasEngineInitialize();
  v4 = RtlNtStatusToDosError(v3);
  v5 = v4;
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v5 = (unsigned __int16)v4 | 0x80070000;
    v6 = 1;
  }
  if ( !v6 )
  {
    IsEASInstalled = EasEngineIsEASInstalled(&v16);
    v8 = RtlNtStatusToDosError(IsEASInstalled);
    v5 = v8;
    v9 = v8 < 0;
    if ( v8 > 0 )
    {
      v5 = (unsigned __int16)v8 | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
    {
      v10 = v16;
      if ( v16 )
      {
        IsMDMEnforced = EasEngineIsMDMEnforced(v15);
        v12 = RtlNtStatusToDosError(IsMDMEnforced);
        v5 = v12;
        v13 = v12 < 0;
        if ( v12 > 0 )
        {
          v5 = (unsigned __int16)v12 | 0x80070000;
          v13 = 1;
        }
        if ( !v13 )
          v10 = v16 == 0 ? v10 : 0;
        *a3 = v10;
      }
    }
    EasEngineUninitialize();
  }
  return v5;
}
