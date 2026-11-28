/*
 * XREFs of ?CreateInstance@CRecycleBinManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991EA07
 * Callers:
 *     _CRecycleBinManager_CreateInstance@12 @ 0x6991E9F0 (_CRecycleBinManager_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x6991EDE1 (-CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z.c)
 *     ?_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z @ 0x6991F2EB (-_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z.c)
 *     ?QueryCachedObject@CCachedSTAObject@@QAEJABU_GUID@@PAPAX@Z @ 0x6992307D (-QueryCachedObject@CCachedSTAObject@@QAEJABU_GUID@@PAPAX@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ??_GCRecycleBinManager@@EAEPAXI@Z @ 0x69972640 (--_GCRecycleBinManager@@EAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __userpurge CRecycleBinManager::CreateInstance@<eax>(
        IID *a1@<edx>,
        void *a2@<ecx>,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  void *v5; // edx
  HRESULT CachedObject; // esi
  int CachedSTAObject; // eax
  volatile signed __int32 *v8; // edi
  HANDLE ProcessHeap; // eax
  volatile signed __int32 *v10; // edi
  HDPA v11; // eax
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-34h]
  unsigned int v15; // [esp+0h] [ebp-30h]
  struct CCachedSTAObject **v16; // [esp+4h] [ebp-2Ch]
  _BYTE v17[12]; // [esp+Ch] [ebp-24h] BYREF
  IID *riid; // [esp+18h] [ebp-18h]
  void **v19; // [esp+1Ch] [ebp-14h]
  int v20; // [esp+20h] [ebp-10h]
  void *lpMem; // [esp+24h] [ebp-Ch] BYREF
  void *ppv; // [esp+28h] [ebp-8h] BYREF

  v20 = 0;
  a3->__vftable = 0;
  riid = a1;
  v5 = a2;
  v19 = (void **)&a3->__vftable;
  CachedObject = 1;
  ppv = a2;
  if ( g_tlsRecycleBin != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject((unsigned int)&lpMem, (int *)HIDWORD(v14), v16);
    CachedObject = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      CachedObject = 1;
    }
    else
    {
      v8 = (volatile signed __int32 *)lpMem;
      if ( !CachedSTAObject )
        CachedObject = CCachedSTAObject::QueryCachedObject((CCachedSTAObject *)lpMem, riid, v19);
      if ( !_InterlockedDecrement(v8 + 1) )
        operator delete((void *)v8, (const struct std::nothrow_t *)0x20);
    }
    v5 = ppv;
  }
  if ( CachedObject == 1 )
  {
    if ( v5 )
    {
      return -2147221232;
    }
    else
    {
      LODWORD(v14) = 52;
      ProcessHeap = GetProcessHeap();
      v10 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, v14);
      if ( !v10 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
        _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      *v10 = (volatile signed __int32)&CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
      *((_DWORD *)v10 + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
      *((_DWORD *)v10 + 11) = 0;
      *((_DWORD *)v10 + 2) = 1;
      *((_DWORD *)v10 + 12) = 0;
      *((_DWORD *)v10 + 8) = 0;
      *((_DWORD *)v10 + 9) = 0;
      *((_DWORD *)v10 + 10) = 0;
      v11 = DPA_Create(1);
      *((_DWORD *)v10 + 12) = v11;
      if ( v11 )
      {
        if ( v20 && QISearch((void *)v10, &stru_69803CA0, &_GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          CachedSTAObject_SetObject(v15, (struct IUnknown *)v16);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        CachedObject = QISearch((void *)v10, &stru_69803CA0, riid, v19);
      }
      else
      {
        CachedObject = -2147024882;
      }
      if ( !_InterlockedDecrement(v10 + 2) )
        CRecycleBinManager::`scalar deleting destructor'((CRecycleBinManager *)v10, 1);
    }
  }
  return CachedObject;
}
