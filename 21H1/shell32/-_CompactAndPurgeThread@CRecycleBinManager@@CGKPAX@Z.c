/*
 * XREFs of ?_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z @ 0x69B98F30
 * Callers:
 *     <none>
 * Callees:
 *     _UpdateRecycleBinIcon@4 @ 0x698FA53A (_UpdateRecycleBinIcon@4.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?IsEmpty@CRecycleBinManager@@UAGJXZ @ 0x69917730 (-IsEmpty@CRecycleBinManager@@UAGJXZ.c)
 *     ?Release@CRecycleBinManager@@UAGKXZ @ 0x69922B90 (-Release@CRecycleBinManager@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CRecycleBinManager@@AAE@XZ @ 0x69B9823E (--0CRecycleBinManager@@AAE@XZ.c)
 *     ?_CompactInternal@CRecycleBinManager@@AAEJXZ @ 0x69B9903A (-_CompactInternal@CRecycleBinManager@@AAEJXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AAEJXZ @ 0x69B99171 (-_Initialize@CRecycleBinManager@@AAEJXZ.c)
 */

unsigned int __userpurge CRecycleBinManager::_CompactAndPurgeThread@<eax>(int a1@<ecx>, int a2@<edi>, void *a3)
{
  int v3; // ecx
  HRESULT v4; // edi
  bool v5; // zf
  HANDLE ProcessHeap; // eax
  CRecycleBinManager *v7; // eax
  CRecycleBinManager *v8; // eax
  CRecycleBinManager *v9; // esi
  int IsEmpty; // eax
  void *v12; // ecx
  SIZE_T v13; // [esp-8h] [ebp-40h]
  _BYTE v14[16]; // [esp+4h] [ebp-34h] BYREF
  _BYTE v15[16]; // [esp+14h] [ebp-24h] BYREF
  _BYTE v16[16]; // [esp+24h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_RecycleBin_CompactAndPurgeThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  HIDWORD(v13) = a2;
  v4 = SHCoInitialize();
  v5 = v4 == 0;
  if ( v4 >= 0 )
  {
    LODWORD(v13) = 52;
    ProcessHeap = GetProcessHeap();
    v7 = (CRecycleBinManager *)HeapAlloc(ProcessHeap, 8u, v13);
    if ( !v7 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
      _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v8 = CRecycleBinManager::CRecycleBinManager(v7);
    v9 = v8;
    if ( v8 && CRecycleBinManager::_Initialize(v8) >= 0 )
    {
      do
      {
        CRecycleBinManager::_compactionState = 1;
        CRecycleBinManager::_CompactInternal(v9);
        IsEmpty = CRecycleBinManager::IsEmpty(v4, (struct _DPA **)v9);
        UpdateRecycleBinIcon((void *)(IsEmpty != 0));
        SHChangeNotify(0, 0x3000u, 0, 0);
        Sleep(0x64u);
      }
      while ( (_InterlockedCompareExchange(&CRecycleBinManager::_compactionState, 0, 1) & 2) != 0 );
      CRecycleBinManager::Release(v9);
    }
    v5 = v4 == 0;
  }
  if ( v5 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_RecycleBin_CompactAndPurgeThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  return 0;
}
