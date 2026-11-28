/*
 * XREFs of _CDeviceEventHandler_CreateInstance@12 @ 0x69AD0860
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CDeviceEventHandler@@UAGKXZ @ 0x69ACC9B0 (-Release@CDeviceEventHandler@@UAGKXZ.c)
 */

HRESULT __stdcall CDeviceEventHandler_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  char *v4; // eax
  CDeviceEventHandler *v5; // ebx
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  *ppv = 0;
  LODWORD(v9) = 40;
  ProcessHeap = GetProcessHeap();
  v4 = (char *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = (CDeviceEventHandler *)v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v4 = &CDeviceEventHandler::`vftable';
  *((_DWORD *)v4 + 1) = 1;
  *(GUID *)(v4 + 12) = GUID_NULL;
  *((_DWORD *)v4 + 9) = 0;
  *((_DWORD *)v4 + 2) = 0;
  v6 = QISearch(v4, &stru_6981D360, riid, ppv);
  CDeviceEventHandler::Release(v5);
  return v6;
}
