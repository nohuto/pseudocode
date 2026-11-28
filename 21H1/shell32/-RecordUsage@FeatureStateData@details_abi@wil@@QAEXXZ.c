/*
 * XREFs of ?RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x6990DC28
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x6990E9D0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 *     ?OnTimer@FeatureStateManager@details@wil@@QAEXXZ @ 0x6996B348 (-OnTimer@FeatureStateManager@details@wil@@QAEXXZ.c)
 * Callees:
 *     ?Record@UsageIndexes@details_abi@wil@@QAEXXZ @ 0x6990E6C8 (-Record@UsageIndexes@details_abi@wil@@QAEXXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AAEXAAUUsageIndexes@23@@Z @ 0x6990E792 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AAEXAAUUsageIndexes@23@@Z.c)
 *     ??0UsageIndexes@details_abi@wil@@QAE@XZ @ 0x6990E7F8 (--0UsageIndexes@details_abi@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall wil::details_abi::FeatureStateData::RecordUsage(RTL_SRWLOCK *this)
{
  HANDLE ProcessHeap; // eax
  HANDLE v3; // eax
  HANDLE v4; // eax
  void *v5; // [esp-4h] [ebp-98h]
  void *v6; // [esp-4h] [ebp-98h]
  void *v7; // [esp-4h] [ebp-98h]
  void (__stdcall *v8)(PSRWLOCK); // [esp+10h] [ebp-84h] BYREF
  RTL_SRWLOCK *v9; // [esp+14h] [ebp-80h] BYREF
  _BYTE v10[28]; // [esp+18h] [ebp-7Ch] BYREF
  LPVOID v11; // [esp+34h] [ebp-60h]
  LPVOID v12; // [esp+58h] [ebp-3Ch]
  LPVOID lpMem; // [esp+7Ch] [ebp-18h]
  int v14; // [esp+90h] [ebp-4h]

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v10);
  v14 = 0;
  AcquireSRWLockExclusive(this);
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
    (wil::details_abi::FeatureStateData *)this,
    (struct wil::details_abi::UsageIndexes *)v10);
  if ( this )
  {
    v9 = this;
    v8 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v10);
  if ( lpMem )
  {
    v5 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  if ( v12 )
  {
    v6 = v12;
    v3 = GetProcessHeap();
    HeapFree(v3, 0, v6);
  }
  if ( v11 )
  {
    v7 = v11;
    v4 = GetProcessHeap();
    HeapFree(v4, 0, v7);
  }
}
