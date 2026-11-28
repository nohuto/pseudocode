/*
 * XREFs of ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803C4B30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180078E50 (-SHCoInitialize@@YAJXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180099F80 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x18009A044 (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x18009A080 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     UpdateRecycleBinIcon @ 0x1800BE248 (UpdateRecycleBinIcon.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800C17B0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_CompactAndPurgeThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  HRESULT v4; // esi
  __int64 v5; // r8
  _QWORD *v6; // rax
  CRecycleBinManager *v7; // rbx
  INT_PTR i; // rdi
  struct _DPA *v9; // rcx
  int v10; // eax
  PVOID Ptr; // rax
  int IsEmpty; // eax
  _QWORD *v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_RecycleBin_CompactAndPurgeThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v15);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    v6 = operator new(0x48uLL);
    v14 = v6;
    v7 = (CRecycleBinManager *)v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 4) = 1;
      *v6 = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
      v6[1] = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
      v6[7] = 0LL;
      v6[8] = 0LL;
      v6[5] = 0LL;
      v6[6] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 && (int)CRecycleBinManager::_Initialize((HDPA *)v7) >= 0 )
    {
      do
      {
        CRecycleBinManager::_compactionState = 1;
        if ( (int)CRecycleBinManager::_InitializeAllBins(v7) >= 0 )
        {
          for ( i = 0LL; ; ++i )
          {
            v9 = (struct _DPA *)*((_QWORD *)v7 + 8);
            v10 = v9 ? *(_DWORD *)v9 : 0;
            if ( i >= v10 )
              break;
            Ptr = g_pfn_DPA_GetPtr(v9, i);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
          }
        }
        IsEmpty = CRecycleBinManager::IsEmpty((struct _DPA **)v7);
        UpdateRecycleBinIcon(IsEmpty != 0);
        SHChangeNotify(0, 0x3000u, 0LL, 0LL);
        Sleep(0x64u);
      }
      while ( (_InterlockedCompareExchange(&CRecycleBinManager::_compactionState, 0, 1) & 2) != 0 );
      CRecycleBinManager::Release(v7);
    }
  }
  if ( !v4 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      &ShellTask_RecycleBin_CompactAndPurgeThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v14);
  return 0LL;
}
