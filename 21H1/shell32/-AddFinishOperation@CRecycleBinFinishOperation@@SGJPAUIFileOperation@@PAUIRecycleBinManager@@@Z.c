/*
 * XREFs of ?AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z @ 0x69B98332
 * Callers:
 *     ?PurgeAll@CRecycleBinManager@@UAGJPAUIFileOperation@@@Z @ 0x69B989F0 (-PurgeAll@CRecycleBinManager@@UAGJPAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UAGJPBGPAUIFileOperation@@@Z @ 0x69B98A60 (-PurgeItems@CRecycleBinManager@@UAGJPBGPAUIFileOperation@@@Z.c)
 *     ?RestoreItems@CRecycleBinManager@@UAGJPAUIShellItemArray@@PAUIFileOperation@@@Z @ 0x69B98D10 (-RestoreItems@CRecycleBinManager@@UAGJPAUIShellItemArray@@PAUIFileOperation@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CRecycleBinFinishOperation@@QAE@PAUIRecycleBinManager@@@Z @ 0x69B98206 (--0CRecycleBinFinishOperation@@QAE@PAUIRecycleBinManager@@@Z.c)
 *     ?AdviseFO@CRecycleBinFinishOperation@@QAEJPAUIFileOperation@@@Z @ 0x69B983A5 (-AdviseFO@CRecycleBinFinishOperation@@QAEJPAUIFileOperation@@@Z.c)
 *     ?Release@CRecycleBinFinishOperation@@UAGKXZ @ 0x69B98C20 (-Release@CRecycleBinFinishOperation@@UAGKXZ.c)
 */

int __fastcall CRecycleBinFinishOperation::AddFinishOperation(struct IFileOperation *a1, struct IRecycleBinManager *a2)
{
  HANDLE ProcessHeap; // eax
  CRecycleBinFinishOperation *v5; // eax
  CRecycleBinFinishOperation *v6; // eax
  CRecycleBinFinishOperation *v7; // edi
  int v8; // esi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-30h]
  _BYTE v12[12]; // [esp+10h] [ebp-1Ch] BYREF
  CRecycleBinFinishOperation *v13; // [esp+1Ch] [ebp-10h]
  int v14; // [esp+28h] [ebp-4h]

  LODWORD(v11) = 20;
  ProcessHeap = GetProcessHeap();
  v5 = (CRecycleBinFinishOperation *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v13 = v5;
  v6 = CRecycleBinFinishOperation::CRecycleBinFinishOperation(v5, a2);
  v14 = -1;
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  v8 = CRecycleBinFinishOperation::AdviseFO(v6, a1);
  CRecycleBinFinishOperation::Release(v7);
  return v8;
}
