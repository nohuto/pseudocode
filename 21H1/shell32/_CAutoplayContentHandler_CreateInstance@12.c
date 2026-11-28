/*
 * XREFs of _CAutoplayContentHandler_CreateInstance@12 @ 0x69B539E0
 * Callers:
 *     ?Create@CAutoplayContentHandler@@SGJPAPAUIAutoplayContentHandler@@KPBG@Z @ 0x69B4DE7A (-Create@CAutoplayContentHandler@@SGJPAPAUIAutoplayContentHandler@@KPBG@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CAutoplayContentHandler@@UAGKXZ @ 0x69B50930 (-Release@CAutoplayContentHandler@@UAGKXZ.c)
 */

HRESULT __stdcall CAutoplayContentHandler_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CAutoplayContentHandler *v4; // eax
  CAutoplayContentHandler *v5; // edi
  HRESULT v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 536;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CAutoplayContentHandler *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v4 + 2) = -1;
  *(_DWORD *)v4 = &CAutoplayContentHandler::`vftable';
  *((_DWORD *)v4 + 1) = 1;
  v6 = QISearch(v4, &stru_6981D940, riid, ppv);
  CAutoplayContentHandler::Release(v5);
  return v6;
}
