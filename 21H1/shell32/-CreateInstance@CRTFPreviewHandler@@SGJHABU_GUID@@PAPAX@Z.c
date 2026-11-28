/*
 * XREFs of ?CreateInstance@CRTFPreviewHandler@@SGJHABU_GUID@@PAPAX@Z @ 0x69B2DDC0
 * Callers:
 *     _CRTFPreviewHandler_CreateInstance@12 @ 0x69B2E820 (_CRTFPreviewHandler_CreateInstance@12.c)
 *     _CTxtPreviewHandler_CreateInstance@12 @ 0x69B2E840 (_CTxtPreviewHandler_CreateInstance@12.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CRTFPreviewHandler@@UAGKXZ @ 0x69B2E120 (-Release@CRTFPreviewHandler@@UAGKXZ.c)
 */

HRESULT __userpurge CRTFPreviewHandler::CreateInstance@<eax>(
        const IID *a1@<edx>,
        int a2@<ecx>,
        void **ppv,
        const struct _GUID *a4,
        void **a5)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v7; // edi
  int v8; // eax
  HRESULT v9; // esi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-24h]
  _BYTE v13[16]; // [esp+Ch] [ebp-14h] BYREF
  int v14; // [esp+1Ch] [ebp-4h]

  LODWORD(v12) = 76;
  *ppv = 0;
  v14 = a2;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v8 = v14;
  *v7 = &CRTFPreviewHandler::`vftable'{for `IPreviewHandler'};
  v7[1] = &CRTFPreviewHandler::`vftable'{for `IOleWindow'};
  v7[2] = &CRTFPreviewHandler::`vftable'{for `IInitializeWithStream'};
  v7[3] = &CRTFPreviewHandler::`vftable'{for `IObjectWithSite'};
  v7[4] = 1;
  v7[5] = v8;
  v9 = QISearch(v7, &stru_6981D660, a1, ppv);
  CRTFPreviewHandler::Release((CRTFPreviewHandler *)v7);
  return v9;
}
