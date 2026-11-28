/*
 * XREFs of ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180482534
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x180481468 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180031308 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800BEA60 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1800D6268 (-Release@CEventResult@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumThread@@QEAA@K@Z @ 0x18047C438 (--0CEnumThread@@QEAA@K@Z.c)
 *     ?CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18047CD50 (-CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?Release@CEnumLock@@QEAAJXZ @ 0x18047F090 (-Release@CEnumLock@@QEAAJXZ.c)
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x18047F19C (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 */

__int64 __fastcall CEnumTask::_StartEnumThread(CEnumTask *this, struct CEventResult **a2, struct CEnumLock **a3)
{
  int v6; // ebx
  void *v7; // rax
  CRunnableTask *v8; // rdi
  IUnknown *punk; // rdx
  CEventResult *v10; // rax
  CEnumLock *v11; // rax
  CEnumLock *v13; // [rsp+50h] [rbp-48h] BYREF
  CEventResult *v14; // [rsp+58h] [rbp-40h] BYREF
  void *v15; // [rsp+60h] [rbp-38h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = CEnumLock_CreateInstance(&v14, &v13);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v7;
    if ( v7 )
      v8 = CEnumThread::CEnumThread((CEnumThread *)v7, *((_DWORD *)this + 58));
    else
      v8 = 0LL;
    if ( !v8 )
      goto LABEL_13;
    punk = 0LL;
    v15 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v6 = CMarshaledInterface::_Unmarshal(
             (CEnumTask *)((char *)this + 80),
             &GUID_000214e3_0000_0000_c000_000000000046,
             &v15,
             1);
      if ( v6 < 0 )
      {
LABEL_12:
        CRunnableTask::Release(v8);
LABEL_13:
        CEventResult::Release(v14);
        CEnumLock::Release(v13);
        return (unsigned int)v6;
      }
      punk = (IUnknown *)v15;
    }
    v6 = CEnumThread::Run(
           v8,
           v13,
           *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11),
           *((_DWORD *)this + 42),
           *((HWND *)this + 17),
           punk,
           *((_DWORD *)this + 37),
           *((struct IViewStateInfo **)this + 20),
           *((struct IItemFilter **)this + 12),
           *((struct IItemSetOperationCallback **)this + 28));
    if ( v6 >= 0 )
    {
      v10 = v14;
      *a2 = v14;
      _InterlockedIncrement((volatile signed __int32 *)v10);
      v11 = v13;
      *a3 = v13;
      _InterlockedIncrement((volatile signed __int32 *)v11);
    }
    SafeRelease<IShellView>((__int64 *)&v15);
    goto LABEL_12;
  }
  return (unsigned int)v6;
}
