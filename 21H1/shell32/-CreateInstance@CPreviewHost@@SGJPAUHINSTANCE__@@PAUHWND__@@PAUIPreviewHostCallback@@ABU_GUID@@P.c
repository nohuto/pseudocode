/*
 * XREFs of ?CreateInstance@CPreviewHost@@SGJPAUHINSTANCE__@@PAUHWND__@@PAUIPreviewHostCallback@@ABU_GUID@@PAPAX@Z @ 0x698C33CD
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MAEPAUHWND__@@PAU2@@Z @ 0x698F02F0 (-CreateHWND@CReadingPaneModuleHost@@MAEPAUHWND__@@PAU2@@Z.c)
 * Callees:
 *     ?Release@CPreviewHost@@UAGKXZ @ 0x698C29F0 (-Release@CPreviewHost@@UAGKXZ.c)
 *     ?_CreateMsgWindow@CPreviewHost@@AAEJXZ @ 0x698C3486 (-_CreateMsgWindow@CPreviewHost@@AAEJXZ.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __userpurge CPreviewHost::CreateInstance@<eax>(
        IUnknown *a1@<edx>,
        IUnknown *a2@<ecx>,
        IUnknown *punk,
        HWND a4,
        void **ppv,
        const struct _GUID *a6,
        void **a7)
{
  HANDLE ProcessHeap; // eax
  IUnknown **v8; // eax
  IUnknown **v9; // esi
  HDPA v10; // eax
  HRESULT MsgWindow; // edi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-28h]
  char v15[16]; // [esp+Ch] [ebp-18h] BYREF
  IUnknown *v16; // [esp+1Ch] [ebp-8h]
  IUnknown *v17; // [esp+20h] [ebp-4h]

  LODWORD(v14) = 44;
  v16 = a1;
  v17 = a2;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v8 = (IUnknown **)HeapAlloc(ProcessHeap, 8u, v14);
  v9 = v8;
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v8 = (IUnknown *)&CPreviewHost::`vftable';
  v8[6] = 0;
  v8[1] = (IUnknown *)1;
  v8[5] = (IUnknown *)1;
  v8[8] = 0;
  v10 = DPA_Create(4);
  v9[8] = (IUnknown *)v10;
  if ( v10 )
  {
    MsgWindow = CPreviewHost::_CreateMsgWindow((CPreviewHost *)v9);
    if ( MsgWindow >= 0 )
    {
      IUnknown_Set(v9 + 4, punk);
      v9[3] = v17;
      v9[10] = v16;
      MsgWindow = QISearch(v9, &stru_6981E3F8, &_GUID_10d3a76c_dee7_413a_9654_e56cb31ec7d1, ppv);
    }
  }
  else
  {
    MsgWindow = -2147024882;
  }
  CPreviewHost::Release((CPreviewHost *)v9);
  return MsgWindow;
}
