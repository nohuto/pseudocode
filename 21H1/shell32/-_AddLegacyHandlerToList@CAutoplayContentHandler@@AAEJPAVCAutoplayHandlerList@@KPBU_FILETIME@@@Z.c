/*
 * XREFs of ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z @ 0x69B51514
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51B8F (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAutoplayHandler@@QAE@XZ @ 0x69B4D527 (--0CAutoplayHandler@@QAE@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UAGJPAUIAutoplayHandler@@@Z @ 0x69B4D830 (-Add@CAutoplayHandlerList@@UAGJPAUIAutoplayHandler@@@Z.c)
 *     ?GetCommand@CAutoplayHandler@@UAGJPAPAG@Z @ 0x69B4E3D0 (-GetCommand@CAutoplayHandler@@UAGJPAPAG@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UAGJK@Z @ 0x69B4FA70 (-InitializeLegacy@CAutoplayHandler@@UAGJK@Z.c)
 *     ?IsDuplicateCommand@CAutoplayHandlerList@@QAEJPBGPAH@Z @ 0x69B504F8 (-IsDuplicateCommand@CAutoplayHandlerList@@QAEJPBGPAH@Z.c)
 *     ?Release@CAutoplayHandler@@UAGKXZ @ 0x69B509C0 (-Release@CAutoplayHandler@@UAGKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UAGJPBG@Z @ 0x69B50F50 (-SetDevicePath@CAutoplayHandler@@UAGJPBG@Z.c)
 */

int __thiscall CAutoplayContentHandler::_AddLegacyHandlerToList(
        CAutoplayContentHandler *this,
        HDPA *a2,
        char a3,
        const struct _FILETIME *a4)
{
  int Command; // esi
  HANDLE ProcessHeap; // eax
  CAutoplayHandler *v6; // eax
  char **v7; // eax
  void *v8; // ecx
  FILETIME *v9; // edi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-30h]
  int v13; // [esp+10h] [ebp-1Ch] BYREF
  LPVOID pv; // [esp+14h] [ebp-18h] BYREF
  _BYTE v15[4]; // [esp+18h] [ebp-14h] BYREF
  FILETIME FileTime1; // [esp+1Ch] [ebp-10h] BYREF

  FileTime1.dwHighDateTime = (DWORD)this;
  Command = -2147024809;
  if ( (a3 & 6) != 0 )
  {
    LODWORD(v12) = 140;
    ProcessHeap = GetProcessHeap();
    v6 = (CAutoplayHandler *)HeapAlloc(ProcessHeap, 8u, v12);
    if ( !v6 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
      _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v7 = (char **)CAutoplayHandler::CAutoplayHandler(v6);
    v9 = (FILETIME *)v7;
    if ( v7 )
    {
      Command = CAutoplayHandler::InitializeLegacy(v8, v7, a3);
      if ( Command >= 0 )
      {
        Command = CAutoplayHandler::GetCommand((CAutoplayHandler *)v9, (unsigned __int16 **)&pv);
        if ( Command >= 0 )
        {
          Command = CAutoplayHandlerList::IsDuplicateCommand(a2, Command, (const unsigned __int16 *)pv, &v13);
          if ( !v13 )
          {
            Command = CAutoplayHandler::SetDevicePath(
                        (LPVOID *)v9,
                        (const unsigned __int16 *)(FileTime1.dwHighDateTime + 16));
            if ( Command >= 0 )
            {
              Command = 0;
              FileTime1 = v9[11];
              if ( CompareFileTime(&FileTime1, a4) >= 0 )
                CAutoplayHandlerList::Add((CAutoplayHandlerList *)a2, (struct IAutoplayHandler *)v9);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      CAutoplayHandler::Release((CAutoplayHandler *)v9);
    }
  }
  return Command;
}
