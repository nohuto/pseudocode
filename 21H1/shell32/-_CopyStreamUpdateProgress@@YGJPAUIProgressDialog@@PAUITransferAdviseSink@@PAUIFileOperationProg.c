/*
 * XREFs of ?_CopyStreamUpdateProgress@@YGJPAUIProgressDialog@@PAUITransferAdviseSink@@PAUIFileOperationProgressSink@@_K33@Z @ 0x69C3CB8B
 * Callers:
 *     ?SHCopyStreamWithProgress2@@YGJPAUIStream@@0PAUIUnknown@@T_ULARGE_INTEGER@@2PAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x69C3C8DB (-SHCopyStreamWithProgress2@@YGJPAUIStream@@0PAUIUnknown@@T_ULARGE_INTEGER@@2PAW4FILE_ERROR_CAUSE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __userpurge _CopyStreamUpdateProgress@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IProgressDialog *a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7)
{
  int v8; // edi
  unsigned __int64 v9; // kr00_8
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // esi

  v8 = 0;
  if ( !a2 )
  {
    if ( a1 )
      return (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 12))(
               *(_DWORD *)(*(_DWORD *)a1 + 12),
               a1,
               a4,
               HIDWORD(a4),
               a5,
               HIDWORD(a5),
               0,
               0,
               0,
               0);
    if ( !a3 )
      return v8;
    v11 = HIDWORD(a5);
    v12 = a5;
    if ( HIDWORD(a5) )
    {
      v14 = HIDWORD(a4);
      v13 = a4;
      do
      {
        v12 = __PAIR64__(v11, v12) >> 1;
        v13 = __PAIR64__(v14, v13) >> 1;
        v11 >>= 1;
        v14 >>= 1;
      }
      while ( v11 );
    }
    else
    {
      v13 = a4;
    }
    return ((int (__thiscall *)(HRESULT (__stdcall *)(IProgressDialog *, DWORD, DWORD), struct IProgressDialog *, unsigned int, unsigned int))a3->lpVtbl[1].SetProgress)(
             a3->lpVtbl[1].SetProgress,
             a3,
             v12,
             v13);
  }
  if ( (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 28))(*(_DWORD *)(*(_DWORD *)a2 + 28), a2) )
    return -2147023673;
  v9 = a6 + a4;
  if ( a6 + a4 >= a5 )
    v9 = a5;
  (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 36))(
    *(_DWORD *)(*(_DWORD *)a2 + 36),
    a2,
    v9,
    HIDWORD(v9),
    a5,
    HIDWORD(a5));
  return v8;
}
