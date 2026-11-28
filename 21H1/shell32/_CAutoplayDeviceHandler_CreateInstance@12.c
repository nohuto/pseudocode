/*
 * XREFs of _CAutoplayDeviceHandler_CreateInstance@12 @ 0x69B53A80
 * Callers:
 *     ?Create@CAutoplayDeviceHandler@@SGJPAPAUIAutoplayDeviceHandler@@PBG@Z @ 0x69B4DEFB (-Create@CAutoplayDeviceHandler@@SGJPAPAUIAutoplayDeviceHandler@@PBG@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAutoplayDeviceHandler@@QAE@XZ @ 0x69B4D4E5 (--0CAutoplayDeviceHandler@@QAE@XZ.c)
 *     ?Release@CAutoplayDeviceHandler@@UAGKXZ @ 0x69B50990 (-Release@CAutoplayDeviceHandler@@UAGKXZ.c)
 */

HRESULT __stdcall CAutoplayDeviceHandler_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // edi
  HANDLE ProcessHeap; // eax
  CAutoplayDeviceHandler *v5; // eax
  CAutoplayDeviceHandler *v6; // eax
  CAutoplayDeviceHandler *v7; // esi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 568;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CAutoplayDeviceHandler *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = QISearch(v6, &stru_6981D960, riid, ppv);
    CAutoplayDeviceHandler::Release(v7);
  }
  return v3;
}
