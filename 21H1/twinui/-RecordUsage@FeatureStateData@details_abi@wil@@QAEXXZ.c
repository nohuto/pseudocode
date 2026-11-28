/*
 * XREFs of ?RecordUsage@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x100CF7E2
 * Callers:
 *     ?OnTimer@FeatureStateManager@details@wil@@QAEXXZ @ 0x100A1412 (-OnTimer@FeatureStateManager@details@wil@@QAEXXZ.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z @ 0x100CFBC0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YGXIIIPBD@Z.c)
 * Callees:
 *     ?Record@UsageIndexes@details_abi@wil@@QAEXXZ @ 0x100CF87D (-Record@UsageIndexes@details_abi@wil@@QAEXXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AAEXAAUUsageIndexes@23@@Z @ 0x100CF903 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AAEXAAUUsageIndexes@23@@Z.c)
 *     ??0UsageIndexes@details_abi@wil@@QAE@XZ @ 0x100D06A2 (--0UsageIndexes@details_abi@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details_abi::FeatureStateData::RecordUsage(RTL_SRWLOCK *this)
{
  HANDLE ProcessHeap; // eax
  HANDLE v3; // eax
  HANDLE v4; // eax
  void *v5; // [esp-4h] [ebp-94h]
  void *v6; // [esp-4h] [ebp-94h]
  void *v7; // [esp-4h] [ebp-94h]
  _BYTE v8[28]; // [esp+10h] [ebp-80h] BYREF
  LPVOID v9; // [esp+2Ch] [ebp-64h]
  LPVOID v10; // [esp+50h] [ebp-40h]
  LPVOID lpMem; // [esp+74h] [ebp-1Ch]
  void (__stdcall *v12)(PSRWLOCK); // [esp+7Ch] [ebp-14h] BYREF
  RTL_SRWLOCK *v13; // [esp+80h] [ebp-10h] BYREF
  int v14; // [esp+8Ch] [ebp-4h]

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v8);
  AcquireSRWLockExclusive(this);
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
    (wil::details_abi::FeatureStateData *)this,
    (struct wil::details_abi::UsageIndexes *)v8);
  v14 = 0;
  if ( this )
  {
    v13 = this;
    v12 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
  v14 = -1;
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v8);
  if ( lpMem )
  {
    v5 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  if ( v10 )
  {
    v6 = v10;
    v3 = GetProcessHeap();
    HeapFree(v3, 0, v6);
  }
  if ( v9 )
  {
    v7 = v9;
    v4 = GetProcessHeap();
    HeapFree(v4, 0, v7);
  }
}
