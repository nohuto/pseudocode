/*
 * XREFs of sub_1805063B0 @ 0x1805063B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036F70 @ 0x180036F70 (sub_180036F70.c)
 *     sub_1800A8440 @ 0x1800A8440 (sub_1800A8440.c)
 *     sub_1800B7BAC @ 0x1800B7BAC (sub_1800B7BAC.c)
 *     sub_1805058D4 @ 0x1805058D4 (sub_1805058D4.c)
 */

__int64 __fastcall sub_1805063B0(LPARAM dwData, __int64 a2, unsigned int a3, HDC a4, __int64 a5)
{
  __int64 v6; // rsi
  int v7; // ebx

  v6 = 1LL;
  if ( a3 == 20 )
  {
    sub_1800A8440(
      dwData + 24,
      *(HWND *)(dwData + 8),
      *(_QWORD *)(dwData + 8),
      a4,
      *(_DWORD *)(dwData + 1144),
      (__int64 *)(dwData + 1016),
      0LL);
    return v6;
  }
  if ( a3 != 52 )
  {
    switch ( a3 )
    {
      case 0x46u:
        if ( (*(_BYTE *)(a5 + 32) & 4) == 0 )
          *(_QWORD *)(a5 + 8) = 1LL;
        break;
      case 0x7Eu:
        v7 = *(_DWORD *)(dwData + 1144);
        *(_DWORD *)(dwData + 1144) = 0;
        EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)sub_1805060C0, dwData);
        sub_1805058D4(dwData);
        sub_1800B7BAC(dwData + 24, v7 != *(_DWORD *)(dwData + 1144), 0);
        InvalidateRect(*(HWND *)(dwData + 8), 0LL, 1);
        return v6;
      case 0x464u:
        --*(_DWORD *)(dwData + 52);
        return v6;
    }
    return SHDefWindowProc(a2, a3, a4, a5);
  }
  if ( (unsigned __int64)(a4 - 1) <= 1 )
    sub_180036F70(dwData + 24, a2);
  return v6;
}
