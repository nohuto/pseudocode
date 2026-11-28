/*
 * XREFs of ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x140020010
 * Callers:
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1400093D8 (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXX.c)
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x1400094F8 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x140007628 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x140009670 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x14000F238 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x14000F9C4 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x14000FF48 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x14001FDB8 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x14002A7E4 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x14005C948 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(char *lpMem)
{
  void *v2; // rdx
  bool v3; // zf
  wil::details *v4; // rsi
  DWORD LastError; // ebx
  void *v6; // rdx
  wil::details *v7; // rsi
  DWORD v8; // ebx
  void *v9; // rdx
  wil::details *v10; // rbx
  DWORD v11; // esi
  void *v12; // rdx
  __int16 v13; // dx
  void *v14; // rsi
  void *v15; // rsi
  void *v16; // rsi
  void *v17; // r14
  HANDLE v18; // rax
  void *v19; // rdx
  void *v20; // rsi
  void *v21; // rsi
  void *v22; // rsi
  wil::details *v23; // rcx
  wil::details *v24; // rcx
  wil::details *v25; // rcx
  HANDLE v26; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v28; // rax
  HANDLE v29; // rax
  HANDLE v30; // rax
  HANDLE v31; // rax
  HANDLE v32; // rax
  int v33; // [rsp+30h] [rbp-D0h] BYREF
  char v34; // [rsp+34h] [rbp-CCh]
  __int16 v35; // [rsp+36h] [rbp-CAh]
  char v36; // [rsp+38h] [rbp-C8h]
  __int64 Size; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+48h] [rbp-B8h]
  __int128 v39; // [rsp+50h] [rbp-B0h]
  LPVOID v40; // [rsp+60h] [rbp-A0h]
  __int16 v41; // [rsp+68h] [rbp-98h]
  char v42; // [rsp+6Ah] [rbp-96h]
  int v43; // [rsp+70h] [rbp-90h]
  char v44; // [rsp+74h] [rbp-8Ch]
  __int16 v45; // [rsp+76h] [rbp-8Ah]
  char v46; // [rsp+78h] [rbp-88h]
  __int64 v47; // [rsp+80h] [rbp-80h]
  __int64 v48; // [rsp+88h] [rbp-78h]
  __int128 v49; // [rsp+90h] [rbp-70h]
  LPVOID v50; // [rsp+A0h] [rbp-60h]
  __int16 v51; // [rsp+A8h] [rbp-58h]
  char v52; // [rsp+AAh] [rbp-56h]
  int v53; // [rsp+B0h] [rbp-50h]
  char v54; // [rsp+B4h] [rbp-4Ch]
  __int16 v55; // [rsp+B6h] [rbp-4Ah]
  char v56; // [rsp+B8h] [rbp-48h]
  __int128 v57; // [rsp+C0h] [rbp-40h]
  __int128 v58; // [rsp+D0h] [rbp-30h]
  LPVOID lpMema; // [rsp+E0h] [rbp-20h]
  __int16 v60; // [rsp+E8h] [rbp-18h]
  char v61; // [rsp+EAh] [rbp-16h]
  __int16 v62; // [rsp+F0h] [rbp-10h] BYREF
  char v63; // [rsp+F2h] [rbp-Eh]
  int v64; // [rsp+F4h] [rbp-Ch]
  __int16 v65; // [rsp+F8h] [rbp-8h]
  __int128 v66; // [rsp+100h] [rbp+0h]
  __int16 v67; // [rsp+110h] [rbp+10h] BYREF
  char v68; // [rsp+112h] [rbp+12h]
  int v69; // [rsp+114h] [rbp+14h]
  __int16 v70; // [rsp+118h] [rbp+18h]
  __int128 v71; // [rsp+120h] [rbp+20h]
  wil::details *v72; // [rsp+168h] [rbp+68h] BYREF

  if ( wil::ProcessShutdownInProgress((wil *)lpMem) )
  {
    v3 = (*(_DWORD *)lpMem)-- == 1;
    if ( v3 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(lpMem + 32));
  }
  else
  {
    wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
      (HANDLE *)lpMem + 1,
      &v72);
    v3 = (*(_DWORD *)lpMem)-- == 1;
    if ( v3 )
    {
      v4 = (wil::details *)*((_QWORD *)lpMem + 2);
      if ( v4 )
      {
        LastError = GetLastError();
        wil::details::CloseHandle(v4, v6);
        SetLastError(LastError);
      }
      *((_QWORD *)lpMem + 2) = 0LL;
      v7 = (wil::details *)*((_QWORD *)lpMem + 3);
      if ( v7 )
      {
        v8 = GetLastError();
        wil::details::CloseHandle(v7, v9);
        SetLastError(v8);
      }
      v10 = v72;
      *((_QWORD *)lpMem + 3) = 0LL;
      if ( v10 )
      {
        v11 = GetLastError();
        wil::details::ReleaseMutex(v10, v12);
        SetLastError(v11);
      }
      v33 = 0x40000;
      v35 = 4;
      v62 = 4;
      v66 = 0LL;
      v34 = 1;
      v36 = 0;
      v63 = 0;
      v64 = 0;
      v65 = 0;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v62);
      v39 = 0LL;
      v71 = 0LL;
      v38 = 0LL;
      v40 = 0LL;
      v41 = 0;
      v42 = 0;
      v43 = 0x40000;
      v44 = 1;
      v45 = v13;
      v46 = 2;
      v67 = v13;
      v68 = 2;
      v69 = 0;
      v70 = 0;
      v47 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v67);
      v49 = 0LL;
      v57 = 0LL;
      v58 = 0LL;
      v48 = 0LL;
      v50 = 0LL;
      v51 = 0;
      v52 = 0;
      v53 = 0x40000;
      v54 = 1;
      v55 = 0;
      v56 = 1;
      lpMema = 0LL;
      v60 = 0;
      v61 = 0;
      wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        (wil::details_abi::FeatureStateData *)(lpMem + 32),
        (struct wil::details_abi::UsageIndexes *)&v33);
      wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v33);
      v14 = lpMema;
      if ( lpMema )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v14);
      }
      v15 = v50;
      if ( v50 )
      {
        v28 = GetProcessHeap();
        HeapFree(v28, 0, v15);
      }
      v16 = v40;
      if ( v40 )
      {
        v29 = GetProcessHeap();
        HeapFree(v29, 0, v16);
      }
      v17 = (void *)*((_QWORD *)lpMem + 37);
      *((_QWORD *)lpMem + 37) = 0LL;
      if ( v17 )
      {
        v18 = GetProcessHeap();
        HeapFree(v18, 0, v17);
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 232));
      v20 = (void *)*((_QWORD *)lpMem + 27);
      *((_QWORD *)lpMem + 27) = 0LL;
      if ( v20 )
      {
        v30 = GetProcessHeap();
        HeapFree(v30, 0, v20);
      }
      v21 = (void *)*((_QWORD *)lpMem + 19);
      *((_QWORD *)lpMem + 19) = 0LL;
      if ( v21 )
      {
        v31 = GetProcessHeap();
        HeapFree(v31, 0, v21);
      }
      v22 = (void *)*((_QWORD *)lpMem + 11);
      *((_QWORD *)lpMem + 11) = 0LL;
      if ( v22 )
      {
        v32 = GetProcessHeap();
        HeapFree(v32, 0, v22);
      }
      v23 = (wil::details *)*((_QWORD *)lpMem + 3);
      if ( v23 )
        wil::details::CloseHandle(v23, v19);
      v24 = (wil::details *)*((_QWORD *)lpMem + 2);
      if ( v24 )
        wil::details::CloseHandle(v24, v19);
      v25 = (wil::details *)*((_QWORD *)lpMem + 1);
      if ( v25 )
        wil::details::CloseHandle(v25, v19);
      v26 = GetProcessHeap();
      HeapFree(v26, 0, lpMem);
    }
    else if ( v72 )
    {
      wil::details::ReleaseMutex(v72, v2);
    }
  }
}
