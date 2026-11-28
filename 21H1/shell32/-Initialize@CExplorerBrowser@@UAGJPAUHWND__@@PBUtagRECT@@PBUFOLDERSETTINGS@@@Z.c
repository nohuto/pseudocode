/*
 * XREFs of ?Initialize@CExplorerBrowser@@UAGJPAUHWND__@@PBUtagRECT@@PBUFOLDERSETTINGS@@@Z @ 0x699032F0
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UAGJPAUHWND__@@PAUIDataObject@@PAUtagRECT@@@Z @ 0x69AAFE70 (-Initialize@CExplorerBrowser@@UAGJPAUHWND__@@PAUIDataObject@@PAUtagRECT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?SetRect@CExplorerBrowser@@UAGJPAPAXUtagRECT@@@Z @ 0x69903540 (-SetRect@CExplorerBrowser@@UAGJPAPAXUtagRECT@@@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CExplorerBrowser::Initialize(
        CExplorerBrowser *this,
        HWND hWndParent,
        struct tagRECT *a3,
        const struct FOLDERSETTINGS *a4)
{
  _DWORD *v4; // eax
  int Instance; // edi
  HACCEL AcceleratorsW; // eax
  int v7; // eax
  LPACCEL *v8; // esi
  int v10; // ecx
  unsigned int v11; // [esp+0h] [ebp-48h]
  void **v12; // [esp+4h] [ebp-44h]
  void *v13; // [esp+Ch] [ebp-3Ch] BYREF
  _DWORD *v14; // [esp+10h] [ebp-38h]
  HACCEL hAccelSrc; // [esp+14h] [ebp-34h]
  WNDCLASSW WndClass; // [esp+18h] [ebp-30h] BYREF
  void *v17; // [esp+40h] [ebp-8h] BYREF

  v17 = a3;
  v4 = (_DWORD *)((char *)this + 120);
  Instance = -2147418113;
  v14 = (_DWORD *)((char *)this + 120);
  if ( *((_DWORD *)this + 30) )
    return Instance;
  if ( (*((_BYTE *)this + 128) & 0x10) == 0 )
  {
    WndClass.hInstance = g_hinst;
    WndClass.style = 0;
    WndClass.cbClsExtra = 0;
    WndClass.hIcon = 0;
    WndClass.hCursor = 0;
    WndClass.lpszMenuName = 0;
    WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
    WndClass.cbWndExtra = 4;
    WndClass.hbrBackground = (HBRUSH)6;
    WndClass.lpszClassName = L"ExplorerBrowserControl";
    RegisterClassW(&WndClass);
    if ( !*((_DWORD *)this + 61) )
    {
      Instance = TResourceStringAllocCopyEx<unsigned short *>(
                   g_hinst,
                   -2147418113,
                   v10,
                   ResourceStringAllocCopyExLocalAlloc,
                   v10,
                   (void **)this + 61);
      if ( Instance < 0 )
        return Instance;
    }
    *((_DWORD *)this + 31) = SHFusionCreateWindowEx(
                               0x10000u,
                               L"ExplorerBrowserControl",
                               *((LPCWSTR *)this + 61),
                               ~(*((_DWORD *)this + 32) << 17) & 0x800000 | 0x56000000,
                               *(_DWORD *)v17,
                               *((_DWORD *)v17 + 1),
                               *((_DWORD *)v17 + 2) - *(_DWORD *)v17,
                               *((_DWORD *)v17 + 3) - *((_DWORD *)v17 + 1),
                               hWndParent,
                               0,
                               g_hinst,
                               this != (CExplorerBrowser *)16 ? (char *)this + 108 : 0);
    v4 = v14;
  }
  *v4 = hWndParent;
  if ( !hWndParent )
  {
    Instance = -2147024809;
LABEL_22:
    *v14 = 0;
    return Instance;
  }
  Instance = 0;
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)4);
  hAccelSrc = AcceleratorsW;
  if ( AcceleratorsW )
  {
    v7 = CopyAcceleratorTableW(AcceleratorsW, 0, 0);
    *((_DWORD *)this + 65) = v7;
    if ( v7 > 0 )
    {
      v8 = (LPACCEL *)((char *)this + 256);
      *((_DWORD *)this + 64) = 0;
      Instance = ULongLongToULong(6LL * (unsigned int)v7, (unsigned int *)&v13);
      if ( Instance < 0 )
        goto LABEL_26;
      Instance = CTLocalAllocPolicy::Alloc(v13, (unsigned int)this + 256, v11, v12);
      if ( Instance < 0 )
        goto LABEL_26;
      if ( CopyAcceleratorTableW(hAccelSrc, *v8, *((_DWORD *)this + 65)) != *((_DWORD *)this + 65) )
        Instance = -2147467259;
      if ( Instance < 0 )
      {
LABEL_26:
        LocalFree(*v8);
        *v8 = 0;
        *((_DWORD *)this + 65) = 0;
      }
    }
    DestroyAcceleratorTable(hAccelSrc);
  }
  else
  {
    Instance = -2147467259;
  }
  if ( Instance < 0 )
    goto LABEL_22;
  if ( v17 )
    Instance = CExplorerBrowser::SetRect(this, 0, *(struct tagRECT *)v17);
  if ( Instance < 0 )
    goto LABEL_22;
  if ( a4 )
  {
    *(struct FOLDERSETTINGS *)((char *)this + 316) = *a4;
    *((_DWORD *)this + 82) = 1;
    *((_DWORD *)this + 88) = 1;
  }
  Instance = CoCreateInstance(
               &CLSID_BrowserProgressAggregator,
               0,
               1u,
               &_GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505,
               (LPVOID *)this + 224);
  if ( Instance < 0 )
    goto LABEL_22;
  Instance = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 224))(
               ***((_DWORD ***)this + 224),
               *((_DWORD *)this + 224),
               &_GUID_5ea8eec4_c34b_4de0_9b56_0e15fd8c8f80,
               &v17);
  if ( Instance < 0 )
    goto LABEL_22;
  Instance = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, char *))(*(_DWORD *)v17 + 12))(
               *(_DWORD *)(*(_DWORD *)v17 + 12),
               v17,
               0,
               0,
               this != (CExplorerBrowser *)16 ? (char *)this - 8 : 0);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
  if ( Instance < 0 )
    goto LABEL_22;
  return Instance;
}
