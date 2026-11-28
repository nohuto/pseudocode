/*
 * XREFs of ?_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z @ 0x69B513DB
 * Callers:
 *     ?GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4E8F0 (-GetDeviceStageHandlerList@CAutoplayDeviceHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z.c)
 *     ?_AddEventHandlerToListEx@@YGJPAUHKEY__@@PAVCAutoplayHandlerList@@PBG2KHPBU_FILETIME@@2@Z @ 0x69B51312 (-_AddEventHandlerToListEx@@YGJPAUHKEY__@@PAVCAutoplayHandlerList@@PBG2KHPBU_FILETIME@@2@Z.c)
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51B8F (-_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51DC1 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAutoplayHandler@@QAE@XZ @ 0x69B4D527 (--0CAutoplayHandler@@QAE@XZ.c)
 *     ?Add@CAutoplayHandlerList@@UAGJPAUIAutoplayHandler@@@Z @ 0x69B4D830 (-Add@CAutoplayHandlerList@@UAGJPAUIAutoplayHandler@@@Z.c)
 *     ?GetIndex@CAutoplayHandlerList@@UAGJPBGPAH@Z @ 0x69B4EE00 (-GetIndex@CAutoplayHandlerList@@UAGJPBGPAH@Z.c)
 *     ?InitializeDynamic@CAutoplayHandler@@UAGJPBG0K@Z @ 0x69B4F9E0 (-InitializeDynamic@CAutoplayHandler@@UAGJPBG0K@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4FCB0 (-InitializeStatic@CAutoplayHandler@@UAGJPBG@Z.c)
 *     ?Release@CAutoplayHandler@@UAGKXZ @ 0x69B509C0 (-Release@CAutoplayHandler@@UAGKXZ.c)
 *     ?SetDevicePath@CAutoplayHandler@@UAGJPBG@Z @ 0x69B50F50 (-SetDevicePath@CAutoplayHandler@@UAGJPBG@Z.c)
 *     ?SetEventHandler@CAutoplayHandler@@QAEJPBG@Z @ 0x69B50FC9 (-SetEventHandler@CAutoplayHandler@@QAEJPBG@Z.c)
 */

int __userpurge _AddHandlerToList@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        struct CAutoplayHandlerList *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const FILETIME *a6,
        DWORD a7,
        const struct _FILETIME *a8,
        const unsigned __int16 *a9)
{
  int v10; // edi
  HANDLE ProcessHeap; // eax
  CAutoplayHandler *v12; // eax
  char **v13; // eax
  int v14; // esi
  bool v15; // zf
  void *v17; // ecx
  SIZE_T v18; // [esp-4h] [ebp-34h]
  int v20; // [esp+1Ch] [ebp-14h] BYREF
  FILETIME FileTime1; // [esp+20h] [ebp-10h] BYREF

  v10 = -2147024882;
  LODWORD(v18) = 140;
  FileTime1.dwLowDateTime = a7;
  ProcessHeap = GetProcessHeap();
  v12 = (CAutoplayHandler *)HeapAlloc(ProcessHeap, 8u, v18);
  if ( !v12 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)&FileTime1);
    _CxxThrowException(v17, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v13 = (char **)CAutoplayHandler::CAutoplayHandler(v12);
  v14 = (int)v13;
  if ( v13 )
  {
    if ( a5 )
    {
      v10 = CAutoplayHandler::InitializeStatic(v13, a1);
    }
    else
    {
      v10 = CAutoplayHandler::InitializeDynamic(
              (CAutoplayHandler *)v13,
              a1,
              (const unsigned __int16 *)a3,
              (unsigned int)a4);
      v15 = v10 == 0;
      if ( v10 < 0 )
        goto LABEL_9;
      if ( *(_DWORD *)(v14 + 124) )
        ++*(_DWORD *)(a2 + 16);
    }
    v15 = v10 == 0;
LABEL_9:
    if ( v15 )
    {
      v10 = CAutoplayHandler::SetDevicePath((LPVOID *)v14, (const unsigned __int16 *)a3);
      if ( v10 >= 0 )
      {
        v10 = CAutoplayHandler::SetEventHandler((LPVOID *)v14, (const unsigned __int16 *)FileTime1.dwLowDateTime);
        if ( v10 >= 0 )
        {
          v10 = 0;
          FileTime1 = *(FILETIME *)(v14 + 88);
          if ( CompareFileTime(&FileTime1, a6) >= 0 )
          {
            if ( *(_DWORD *)(v14 + 120) && CAutoplayHandlerList::GetIndex(v14, (int **)a2, a1, &v20) < 0 )
              ++*(_DWORD *)(a2 + 12);
            v10 = CAutoplayHandlerList::Add((CAutoplayHandlerList *)a2, (struct IAutoplayHandler *)v14);
          }
        }
      }
    }
    CAutoplayHandler::Release((CAutoplayHandler *)v14);
  }
  return v10;
}
