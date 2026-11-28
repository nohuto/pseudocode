/*
 * XREFs of ?ProcessShutdown@FeatureStateData@details_abi@wil@@QAEXXZ @ 0x69A24AE5
 * Callers:
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x6996C577 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 *     ??_G?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAXI@Z @ 0x69A24426 (--_G-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEPAXI@Z.c)
 * Callees:
 *     ?Record@UsageIndexes@details_abi@wil@@QAEXXZ @ 0x6990E6C8 (-Record@UsageIndexes@details_abi@wil@@QAEXXZ.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AAEXAAUUsageIndexes@23@@Z @ 0x6990E792 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AAEXAAUUsageIndexes@23@@Z.c)
 *     ??0UsageIndexes@details_abi@wil@@QAE@XZ @ 0x6990E7F8 (--0UsageIndexes@details_abi@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall wil::details_abi::FeatureStateData::ProcessShutdown(wil::details_abi::FeatureStateData *this)
{
  HANDLE ProcessHeap; // eax
  HANDLE v3; // eax
  HANDLE v4; // eax
  void *v5; // [esp-4h] [ebp-90h]
  void *v6; // [esp-4h] [ebp-90h]
  void *v7; // [esp-4h] [ebp-90h]
  _BYTE v8[28]; // [esp+10h] [ebp-7Ch] BYREF
  LPVOID v9; // [esp+2Ch] [ebp-60h]
  LPVOID v10; // [esp+50h] [ebp-3Ch]
  LPVOID lpMem; // [esp+74h] [ebp-18h]
  int v12; // [esp+88h] [ebp-4h]

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v8);
  v12 = 0;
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
