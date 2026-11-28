/*
 * XREFs of ?ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x101A68FC
 * Callers:
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x10125AA6 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 * Callees:
 *     ?Record@UsageIndexes@details_abi@wil@@QAEXXZ @ 0x100CF87D (-Record@UsageIndexes@details_abi@wil@@QAEXXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AAEXAAUUsageIndexes@23@@Z @ 0x100CF903 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AAEXAAUUsageIndexes@23@@Z.c)
 *     ??0UsageIndexes@details_abi@wil@@QAE@XZ @ 0x100D06A2 (--0UsageIndexes@details_abi@wil@@QAE@XZ.c)
 */

void __thiscall wil::details_abi::FeatureStateData::ProcessShutdown(wil::details_abi::FeatureStateData *this)
{
  HANDLE ProcessHeap; // eax
  HANDLE v3; // eax
  HANDLE v4; // eax
  void *v5; // [esp-4h] [ebp-74h]
  void *v6; // [esp-4h] [ebp-74h]
  void *v7; // [esp-4h] [ebp-74h]
  _BYTE v8[28]; // [esp+4h] [ebp-6Ch] BYREF
  LPVOID v9; // [esp+20h] [ebp-50h]
  LPVOID v10; // [esp+44h] [ebp-2Ch]
  LPVOID lpMem; // [esp+68h] [ebp-8h]

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v8);
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(this, (struct wil::details_abi::UsageIndexes *)v8);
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
