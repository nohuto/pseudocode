/*
 * XREFs of ?AdviseFO@CRecycleBinFinishOperation@@QAEJPAUIFileOperation@@@Z @ 0x69B983A5
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z @ 0x69B98332 (-AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CRecycleBinFinishOperation::AdviseFO(CRecycleBinFinishOperation *this, struct IFileOperation *a2)
{
  int v2; // ebx

  v2 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFileOperation *, IFileOperationProgressSink *, DWORD *), struct IFileOperation *, CRecycleBinFinishOperation *, char *))a2->lpVtbl->Advise)(
         a2->lpVtbl->Advise,
         a2,
         this,
         (char *)this + 12);
  if ( v2 >= 0 )
  {
    *((_DWORD *)this + 2) = a2;
    ((void (__thiscall *)(ULONG (__stdcall *)(IFileOperation *), struct IFileOperation *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
  }
  return v2;
}
