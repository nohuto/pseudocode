/*
 * XREFs of _CDiscretionaryShareUser_CreateInstance@12 @ 0x69C51B46
 * Callers:
 *     ?AddUser@CPublishedItem@@UAGJPBG@Z @ 0x69C4C650 (-AddUser@CPublishedItem@@UAGJPBG@Z.c)
 *     ?s_CreateUser@CPublishedItem@@SGJPAUIUnknown@@_NIPAPAU2@@Z @ 0x69C51690 (-s_CreateUser@CPublishedItem@@SGJPAUIUnknown@@_NIPAPAU2@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Initialize@CPublishBase@@UAEJPBG@Z @ 0x69C4DB30 (-Initialize@CPublishBase@@UAEJPBG@Z.c)
 *     ?Release@CDiscretionaryShareUser@@UAGKXZ @ 0x69C4E090 (-Release@CDiscretionaryShareUser@@UAGKXZ.c)
 */

int __thiscall CDiscretionaryShareUser_CreateInstance(unsigned __int16 *this, void **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // eax
  void *v5; // esi
  int v6; // edi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v9) = 24;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v4 = &CDiscretionaryShareUser::`vftable'{for `IPropertyStoreFactory'};
  v4[1] = &CDiscretionaryShareUser::`vftable'{for `IPersistStream'};
  v4[2] = &CDiscretionaryShareUser::`vftable'{for `IPublishedDataPrivate'};
  v4[5] = 1;
  v6 = CPublishBase::Initialize((void **)v4, this);
  if ( v6 >= 0 )
    v6 = QISearch(
           v5,
           &`CDiscretionaryShareUser::QueryInterface'::`2'::qit,
           &_GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
           ppv);
  CDiscretionaryShareUser::Release((CDiscretionaryShareUser *)v5);
  return v6;
}
