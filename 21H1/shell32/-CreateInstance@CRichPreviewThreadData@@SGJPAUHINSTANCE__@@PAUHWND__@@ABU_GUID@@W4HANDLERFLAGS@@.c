/*
 * XREFs of ?CreateInstance@CRichPreviewThreadData@@SGJPAUHINSTANCE__@@PAUHWND__@@ABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PAPAV1@@Z @ 0x69C64069
 * Callers:
 *     ?_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRichPreviewThreadData@@@Z @ 0x69C5A5B8 (-_CreateAndAddToCache@CPreviewHost@@AAEJABU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PAPAVCRich.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CRichPreviewThreadData@@UAGKXZ @ 0x69C645A0 (-Release@CRichPreviewThreadData@@UAGKXZ.c)
 *     ?Release@CRichPreviewThreadParams@@UAGKXZ @ 0x69C645D0 (-Release@CRichPreviewThreadParams@@UAGKXZ.c)
 */

int __fastcall CRichPreviewThreadData::CreateInstance(
        int a1,
        int a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6,
        CRichPreviewThreadData **a7)
{
  HANDLE ProcessHeap; // eax
  CRichPreviewThreadData *v9; // eax
  HANDLE v10; // eax
  _DWORD *v11; // ebx
  int v12; // eax
  CRichPreviewThreadData *v13; // edx
  _DWORD *v14; // edi
  void *v16; // ecx
  SIZE_T v17; // [esp-4h] [ebp-2Ch]
  SIZE_T v18; // [esp-4h] [ebp-2Ch]
  _BYTE v19[16]; // [esp+Ch] [ebp-1Ch] BYREF
  int v20; // [esp+1Ch] [ebp-Ch]
  int v21; // [esp+20h] [ebp-8h]
  CRichPreviewThreadData *v22; // [esp+24h] [ebp-4h]

  *a7 = 0;
  LODWORD(v17) = 36;
  v20 = a2;
  v21 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v9 = (CRichPreviewThreadData *)HeapAlloc(ProcessHeap, 8u, v17);
  v22 = v9;
  if ( !v9
    || (LODWORD(v18) = 60,
        *(_DWORD *)v9 = &CRichPreviewThreadData::`vftable',
        *((_DWORD *)v9 + 1) = 1,
        v10 = GetProcessHeap(),
        (v11 = HeapAlloc(v10, 8u, v18)) == 0) )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
    _CxxThrowException(v16, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v11[1] = a1;
  v11[6] = a6;
  v12 = v20;
  v11[2] = *a3;
  v11[7] = v12;
  v11[3] = a3[1];
  *v11 = &CRichPreviewThreadParams::`vftable';
  v11[8] = a4;
  v11[4] = a3[2];
  v11[14] = 1;
  v11[5] = a3[3];
  if ( SHCreateThread(
         CRichPreviewBackgroundThreadData::s_ThreadProc,
         v11,
         0x208u,
         CRichPreviewBackgroundThreadData::s_SyncThreadProc) )
  {
    v21 = v11[10];
    if ( v21 >= 0 )
    {
      v13 = v22;
      v14 = (_DWORD *)((char *)v22 + 8);
      *((_DWORD *)v22 + 2) = *a3;
      *++v14 = a3[1];
      *++v14 = a3[2];
      v14[1] = a3[3];
      *((_DWORD *)v13 + 7) = v11[11];
      *((_DWORD *)v13 + 8) = v11[13];
      *((_DWORD *)v13 + 6) = v11[12];
      _InterlockedIncrement((volatile signed __int32 *)v13 + 1);
      *a7 = v13;
    }
  }
  CRichPreviewThreadParams::Release((CRichPreviewThreadParams *)v11);
  CRichPreviewThreadData::Release(v22);
  return v21;
}
