/*
 * XREFs of sub_1800D1E64 @ 0x1800D1E64
 * Callers:
 *     sub_1800D0CB0 @ 0x1800D0CB0 (sub_1800D0CB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D1E64(__int64 a1, __int64 a2)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)a1 = &off_1805C13A0;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 32) = 11;
  api_ms_win_shcore_path_l1_1_0_172(a1 + 12, a2);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
    *(_DWORD *)(a1 + 40) = Buffer[0] == *(_WORD *)(a1 + 12);
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  GetSystemTime((LPSYSTEMTIME)(a1 + 60));
  return a1;
}
