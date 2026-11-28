/*
 * XREFs of ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x180033AB0
 * Callers:
 *     ??_GFeatureStateManager@details@wil@@QEAAPEAXI@Z @ 0x180034484 (--_GFeatureStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x180244CB0 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000F044 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18000F0B0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x18000F0E0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ @ 0x18000F130 (-Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x18001B228 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x18001C36C (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x18001C42C (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ @ 0x18001C798 (--1FeatureStateData@details_abi@wil@@QEAA@XZ.c)
 *     ??1UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x18001CABC (--1UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(char *lpMem)
{
  int v2; // eax
  void *v3; // rsi
  DWORD v4; // eax
  void *v5; // rdx
  const char *v6; // r9
  bool v7; // zf
  DWORD LastError; // ebx
  void *v9; // rdx
  wil::details *v10; // rbx
  void *v11; // rdx
  wil::details *v12; // rcx
  wil::details *v13; // rcx
  wil::details *v14; // rcx
  HANDLE ProcessHeap; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const struct wil::details_abi::RawUsageIndex *v18; // r9
  _BYTE v19[64]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v20[64]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v21[64]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( !wil::details::g_processShutdownInProgress )
  {
    v2 = (int)wil::details::g_pfnDllShutdownInProgress;
    if ( wil::details::g_pfnDllShutdownInProgress )
      v2 = wil::details::g_pfnDllShutdownInProgress();
    if ( !v2 )
    {
      v3 = (void *)*((_QWORD *)lpMem + 1);
      v4 = WaitForSingleObjectEx(v3, 0xFFFFFFFF, 0);
      if ( v4 != 258 )
      {
        if ( !v4 )
        {
LABEL_10:
          v7 = (*(_DWORD *)lpMem)-- == 1;
          if ( v7 )
          {
            wil::details_abi::SemaphoreValue::Destroy((wil::details **)lpMem + 2);
            if ( v3 )
            {
              LastError = GetLastError();
              wil::details::ReleaseMutex((wil::details *)v3, v9);
              SetLastError(LastError);
            }
            v10 = 0LL;
            wil::details_abi::FeatureStateData::~FeatureStateData((wil::details_abi::FeatureStateData *)(lpMem + 32));
            v12 = (wil::details *)*((_QWORD *)lpMem + 3);
            if ( v12 )
              wil::details::CloseHandle(v12, v11);
            v13 = (wil::details *)*((_QWORD *)lpMem + 2);
            if ( v13 )
              wil::details::CloseHandle(v13, v11);
            v14 = (wil::details *)*((_QWORD *)lpMem + 1);
            if ( v14 )
              wil::details::CloseHandle(v14, v11);
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, lpMem);
          }
          else
          {
            v10 = (wil::details *)v3;
          }
          if ( v10 )
            wil::details::ReleaseMutex(v10, v5);
          return;
        }
        if ( v4 != 128 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xB4C,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            v6);
          JUMPOUT(0x180033C87LL);
        }
      }
      if ( (v4 & 0xFFFFFF7F) != 0 )
        v3 = 0LL;
      goto LABEL_10;
    }
  }
  v7 = (*(_DWORD *)lpMem)-- == 1;
  if ( v7 )
  {
    wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v19);
    if ( lpMem[96] )
      wil::details_abi::RawUsageIndex::Swap(
        (wil::details_abi::RawUsageIndex *)v19,
        (struct wil::details_abi::RawUsageIndex *)(lpMem + 40));
    if ( lpMem[160] )
      wil::details_abi::RawUsageIndex::Swap(
        (wil::details_abi::RawUsageIndex *)v20,
        (struct wil::details_abi::RawUsageIndex *)(lpMem + 104));
    if ( lpMem[224] )
      wil::details_abi::RawUsageIndex::Swap(
        (wil::details_abi::RawUsageIndex *)v21,
        (struct wil::details_abi::RawUsageIndex *)(lpMem + 168));
    wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v19, v16, v17, v18);
    wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v19);
  }
}
