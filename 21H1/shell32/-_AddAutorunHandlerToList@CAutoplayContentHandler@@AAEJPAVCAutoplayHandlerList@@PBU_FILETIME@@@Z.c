/*
 * XREFs of ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@PBU_FILETIME@@@Z @ 0x69B51178
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51B8F (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAutoplayHandler@@QAE@XZ @ 0x69B4D527 (--0CAutoplayHandler@@QAE@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UAGJPAUIAutoplayHandler@@@Z @ 0x69B4D830 (-Add@CAutoplayHandlerList@@UAGJPAUIAutoplayHandler@@@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z @ 0x69B4F5E0 (-InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z.c)
 *     ?Release@CAutoplayHandler@@UAGKXZ @ 0x69B509C0 (-Release@CAutoplayHandler@@UAGKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UAGJPBG@Z @ 0x69B50F50 (-SetDevicePath@CAutoplayHandler@@UAGJPBG@Z.c)
 */

int __thiscall CAutoplayContentHandler::_AddAutorunHandlerToList(
        CAutoplayContentHandler *this,
        struct CAutoplayHandlerList *a2,
        const struct _FILETIME *a3)
{
  int v4; // edi
  HANDLE ProcessHeap; // eax
  CAutoplayHandler *v6; // eax
  CAutoplayHandler *v7; // esi
  const unsigned __int16 *v8; // ebx
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-2Ch]
  _BYTE v13[4]; // [esp+18h] [ebp-10h] BYREF
  FILETIME FileTime1; // [esp+1Ch] [ebp-Ch] BYREF

  LODWORD(v11) = 140;
  v4 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v6 = (CAutoplayHandler *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = CAutoplayHandler::CAutoplayHandler(v6);
  if ( v7 )
  {
    v8 = (const unsigned __int16 *)((char *)this + 16);
    v4 = CAutoplayHandler::InitializeAutorun((char **)v7, v8, *((_DWORD *)this + 3));
    if ( v4 >= 0 )
    {
      v4 = CAutoplayHandler::SetDevicePath((LPVOID *)v7, v8);
      if ( v4 >= 0 )
      {
        v4 = 0;
        FileTime1 = (FILETIME)*((_QWORD *)v7 + 11);
        if ( CompareFileTime(&FileTime1, a3) >= 0 )
          CAutoplayHandlerList::Add(a2, v7);
      }
    }
    CAutoplayHandler::Release(v7);
  }
  return v4;
}
