/*
 * XREFs of ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x140017C00
 * Callers:
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x14002E23C (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXX.c)
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x14002E35C (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1400172F0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x140021EC0 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x14002A1B8 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x14002E4A4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x140034810 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x140034F54 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x1400354A8 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1400672A8 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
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
  __int64 v14; // rdx
  __int64 v15; // r8
  const struct wil::details_abi::RawUsageIndex *v16; // r9
  void *v17; // rsi
  void *v18; // rsi
  void *v19; // rsi
  void *v20; // r14
  HANDLE v21; // rax
  void *v22; // rdx
  void *v23; // rsi
  void *v24; // rsi
  void *v25; // rsi
  wil::details *v26; // rcx
  wil::details *v27; // rcx
  wil::details *v28; // rcx
  HANDLE v29; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v31; // rax
  HANDLE v32; // rax
  HANDLE v33; // rax
  HANDLE v34; // rax
  HANDLE v35; // rax
  int v36; // [rsp+30h] [rbp-D0h] BYREF
  char v37; // [rsp+34h] [rbp-CCh]
  __int16 v38; // [rsp+36h] [rbp-CAh]
  char v39; // [rsp+38h] [rbp-C8h]
  unsigned __int64 Size; // [rsp+40h] [rbp-C0h]
  __int64 v41; // [rsp+48h] [rbp-B8h]
  __int128 v42; // [rsp+50h] [rbp-B0h]
  LPVOID v43; // [rsp+60h] [rbp-A0h]
  __int16 v44; // [rsp+68h] [rbp-98h]
  char v45; // [rsp+6Ah] [rbp-96h]
  int v46; // [rsp+70h] [rbp-90h]
  char v47; // [rsp+74h] [rbp-8Ch]
  __int16 v48; // [rsp+76h] [rbp-8Ah]
  char v49; // [rsp+78h] [rbp-88h]
  unsigned __int64 v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  __int128 v52; // [rsp+90h] [rbp-70h]
  LPVOID v53; // [rsp+A0h] [rbp-60h]
  __int16 v54; // [rsp+A8h] [rbp-58h]
  char v55; // [rsp+AAh] [rbp-56h]
  int v56; // [rsp+B0h] [rbp-50h]
  char v57; // [rsp+B4h] [rbp-4Ch]
  __int16 v58; // [rsp+B6h] [rbp-4Ah]
  char v59; // [rsp+B8h] [rbp-48h]
  __int128 v60; // [rsp+C0h] [rbp-40h]
  __int128 v61; // [rsp+D0h] [rbp-30h]
  LPVOID lpMema; // [rsp+E0h] [rbp-20h]
  __int16 v63; // [rsp+E8h] [rbp-18h]
  char v64; // [rsp+EAh] [rbp-16h]
  __int16 v65; // [rsp+F0h] [rbp-10h] BYREF
  char v66; // [rsp+F2h] [rbp-Eh]
  int v67; // [rsp+F4h] [rbp-Ch]
  __int16 v68; // [rsp+F8h] [rbp-8h]
  __int128 v69; // [rsp+100h] [rbp+0h]
  __int16 v70; // [rsp+110h] [rbp+10h] BYREF
  char v71; // [rsp+112h] [rbp+12h]
  int v72; // [rsp+114h] [rbp+14h]
  __int16 v73; // [rsp+118h] [rbp+18h]
  __int128 v74; // [rsp+120h] [rbp+20h]
  wil::details *v75; // [rsp+168h] [rbp+68h] BYREF

  if ( wil::ProcessShutdownInProgress((wil *)lpMem) )
  {
    v3 = (*(_DWORD *)lpMem)-- == 1;
    if ( v3 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(lpMem + 32));
  }
  else
  {
    wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
      lpMem + 8,
      &v75);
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
      v10 = v75;
      *((_QWORD *)lpMem + 3) = 0LL;
      if ( v10 )
      {
        v11 = GetLastError();
        wil::details::ReleaseMutex(v10, v12);
        SetLastError(v11);
      }
      v36 = 0x40000;
      v38 = 4;
      v65 = 4;
      v69 = 0LL;
      v37 = 1;
      v39 = 0;
      v66 = 0;
      v67 = 0;
      v68 = 0;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v65);
      v42 = 0LL;
      v74 = 0LL;
      v41 = 0LL;
      v43 = 0LL;
      v44 = 0;
      v45 = 0;
      v46 = 0x40000;
      v47 = 1;
      v48 = v13;
      v49 = 2;
      v70 = v13;
      v71 = 2;
      v72 = 0;
      v73 = 0;
      v50 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v70);
      v52 = 0LL;
      v60 = 0LL;
      v61 = 0LL;
      v51 = 0LL;
      v53 = 0LL;
      v54 = 0;
      v55 = 0;
      v56 = 0x40000;
      v57 = 1;
      v58 = 0;
      v59 = 1;
      lpMema = 0LL;
      v63 = 0;
      v64 = 0;
      wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        (wil::details_abi::FeatureStateData *)(lpMem + 32),
        (struct wil::details_abi::UsageIndexes *)&v36);
      wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v36, v14, v15, v16);
      v17 = lpMema;
      if ( lpMema )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v17);
      }
      v18 = v53;
      if ( v53 )
      {
        v31 = GetProcessHeap();
        HeapFree(v31, 0, v18);
      }
      v19 = v43;
      if ( v43 )
      {
        v32 = GetProcessHeap();
        HeapFree(v32, 0, v19);
      }
      v20 = (void *)*((_QWORD *)lpMem + 37);
      *((_QWORD *)lpMem + 37) = 0LL;
      if ( v20 )
      {
        v21 = GetProcessHeap();
        HeapFree(v21, 0, v20);
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 232));
      v23 = (void *)*((_QWORD *)lpMem + 27);
      *((_QWORD *)lpMem + 27) = 0LL;
      if ( v23 )
      {
        v33 = GetProcessHeap();
        HeapFree(v33, 0, v23);
      }
      v24 = (void *)*((_QWORD *)lpMem + 19);
      *((_QWORD *)lpMem + 19) = 0LL;
      if ( v24 )
      {
        v34 = GetProcessHeap();
        HeapFree(v34, 0, v24);
      }
      v25 = (void *)*((_QWORD *)lpMem + 11);
      *((_QWORD *)lpMem + 11) = 0LL;
      if ( v25 )
      {
        v35 = GetProcessHeap();
        HeapFree(v35, 0, v25);
      }
      v26 = (wil::details *)*((_QWORD *)lpMem + 3);
      if ( v26 )
        wil::details::CloseHandle(v26, v22);
      v27 = (wil::details *)*((_QWORD *)lpMem + 2);
      if ( v27 )
        wil::details::CloseHandle(v27, v22);
      v28 = (wil::details *)*((_QWORD *)lpMem + 1);
      if ( v28 )
        wil::details::CloseHandle(v28, v22);
      v29 = GetProcessHeap();
      HeapFree(v29, 0, lpMem);
    }
    else if ( v75 )
    {
      wil::details::ReleaseMutex(v75, v2);
    }
  }
}
