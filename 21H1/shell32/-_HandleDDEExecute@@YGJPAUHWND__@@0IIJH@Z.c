/*
 * XREFs of ?_HandleDDEExecute@@YGJPAUHWND__@@0IIJH@Z @ 0x69C7082F
 * Callers:
 *     _DDEHandleMsgs@16 @ 0x69C70CF3 (_DDEHandleMsgs@16.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?GetDDEAppFlagsFromWindow@@YGKPAUHWND__@@@Z @ 0x69C6F347 (-GetDDEAppFlagsFromWindow@@YGKPAUHWND__@@@Z.c)
 *     ?_ForwardDDEMsgs@@YGJPAUHWND__@@0IIJH@Z @ 0x69C706B8 (-_ForwardDDEMsgs@@YGJPAUHWND__@@0IIJH@Z.c)
 */

int __userpurge _HandleDDEExecute@<eax>(
        HWND a1@<ecx>,
        HWND Msg,
        HWND wParam,
        void *wParam_4,
        unsigned int a5,
        int a6,
        int a7)
{
  __int16 v7; // ax
  HWND v8; // ecx
  unsigned int v9; // ebx
  HGLOBAL v10; // eax
  void *v11; // edi
  void *v12; // esi
  const void *v13; // eax
  int DDEAppFlagsFromWindow; // eax
  int v15; // edi
  ATOM v16; // si
  __int128 v18; // [esp-8h] [ebp-20h]
  int Size; // [esp+Ch] [ebp-Ch]
  HWND v21; // [esp+14h] [ebp-4h]

  v7 = g_dwAppFlags;
  v8 = g_hwndDDEML;
  v21 = g_hwndDDEML;
  v9 = (unsigned int)wParam_4;
  if ( (g_dwAppFlags & 0x100) != 0 && wParam_4 )
  {
    DWORD1(v18) = GlobalSize(wParam_4);
    Size = DWORD1(v18);
    v10 = GlobalAlloc(0x2002u, *(SIZE_T *)((char *)&v18 + 4));
    v11 = v10;
    if ( v10 )
    {
      v12 = GlobalLock(v10);
      v13 = GlobalLock(wParam_4);
      DWORD1(v18) = Size;
      memmove(v12, v13, *(size_t *)((char *)&v18 + 4));
      GlobalUnlock(wParam_4);
      GlobalUnlock(v11);
      GlobalFree(wParam_4);
      v9 = (unsigned int)v11;
    }
    v8 = v21;
    v7 = g_dwAppFlags;
  }
  if ( !v8 )
  {
    if ( (v7 & 0x200) != 0
      || (DDEAppFlagsFromWindow = GetDDEAppFlagsFromWindow(wParam, 512),
          v8 = v21,
          g_dwAppFlags = DDEAppFlagsFromWindow,
          (DDEAppFlagsFromWindow & 0x200) != 0) )
    {
      v15 = GlobalAddAtomW(L"Progman");
      v16 = GlobalAddAtomW(L"Progman");
      DWORD1(v18) = v15 | (v16 << 16);
      LODWORD(v18) = wParam;
      SendMessageW(a1, 0x3E0u, v18, *((LPARAM *)&v18 + 1));
      GlobalDeleteAtom(v15);
      GlobalDeleteAtom(v16);
      v8 = g_hwndDDEML;
    }
  }
  return _ForwardDDEMsgs(v8, a1, (UINT)Msg, __PAIR64__(v9, (unsigned int)wParam), 0, SDWORD2(v18), SHIDWORD(v18));
}
