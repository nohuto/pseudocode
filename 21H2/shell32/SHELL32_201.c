/*
 * XREFs of SHELL32_201 @ 0x18007B6E0
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_206_0 @ 0x1800388B0 (SHELL32_206_0.c)
 *     sub_18003A35C @ 0x18003A35C (sub_18003A35C.c)
 *     sub_18006945C @ 0x18006945C (sub_18006945C.c)
 *     sub_18007B490 @ 0x18007B490 (sub_18007B490.c)
 *     sub_18007B500 @ 0x18007B500 (sub_18007B500.c)
 *     SHChangeNotifyRegisterThread @ 0x18007B780 (SHChangeNotifyRegisterThread.c)
 */

__int64 __fastcall SHELL32_201(__int64 lpMem)
{
  unsigned int v1; // edi
  HWND v3; // rcx

  v1 = 0;
  if ( lpMem )
  {
    _InterlockedIncrement((volatile signed __int32 *)(lpMem + 132));
    sub_18007B490(*(HWND *)(lpMem + 136));
    SHChangeNotifyRegisterThread(SCNRT_ENABLE);
    sub_18007B500(lpMem);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    sub_18003A35C();
    CPrivateProfileCache_Save();
    sub_18006945C();
    v3 = *(HWND *)(lpMem + 136);
    if ( v3 )
      DestroyWindow(v3);
    SHELL32_206_0((volatile signed __int32 *)lpMem);
    OleUninitialize();
  }
  LOBYTE(v1) = lpMem != 0;
  return v1;
}
