/*
 * XREFs of _SHCreateDesktop@4 @ 0x69953E20
 * Callers:
 *     <none>
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?RegisterDesktopClass@@YGXXZ @ 0x69953EF9 (-RegisterDesktopClass@@YGXXZ.c)
 *     ??0CDesktopBrowser@@QAE@PAUIDeskTray@@@Z @ 0x69953F69 (--0CDesktopBrowser@@QAE@PAUIDeskTray@@@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

CDesktopBrowser *__stdcall SHCreateDesktop(struct IDeskTray *a1)
{
  HANDLE ProcessHeap; // eax
  CDesktopBrowser *v2; // eax
  CDesktopBrowser *result; // eax
  HINSTANCE v4; // ebx
  int SystemMetrics; // edi
  int v6; // esi
  int v7; // eax
  HWND Window; // eax
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch] BYREF
  int nHeight; // [esp+Ch] [ebp-Ch]
  LPVOID lpParam; // [esp+10h] [ebp-8h]
  DWORD dwExStyle; // [esp+14h] [ebp-4h]

  LODWORD(v10) = 508;
  ProcessHeap = GetProcessHeap();
  v2 = (CDesktopBrowser *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v2 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)((char *)&v10 + 4));
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  result = CDesktopBrowser::CDesktopBrowser(v2, a1);
  lpParam = result;
  if ( result )
  {
    OleInitialize(0);
    RegisterDesktopClass();
    dwExStyle = 128;
    if ( IsBiDiLocalizedSystemEx((unsigned __int16 *)HIDWORD(v10)) )
      dwExStyle = 4194432;
    v4 = g_hinst;
    nHeight = GetSystemMetrics(79);
    SystemMetrics = GetSystemMetrics(78);
    v6 = GetSystemMetrics(77);
    v7 = GetSystemMetrics(76);
    Window = SHFusionCreateWindowEx(
               dwExStyle,
               L"Progman",
               L"Program Manager",
               0x82000000,
               v7,
               v6,
               SystemMetrics,
               nHeight,
               0,
               0,
               v4,
               lpParam);
    IsWindow(Window);
    return (CDesktopBrowser *)lpParam;
  }
  return result;
}
