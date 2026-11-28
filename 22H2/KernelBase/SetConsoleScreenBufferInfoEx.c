/*
 * XREFs of SetConsoleScreenBufferInfoEx @ 0x18011ED70
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18004A284 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleScreenBufferInfoEx(
        HANDLE hConsoleOutput,
        PCONSOLE_SCREEN_BUFFER_INFOEX lpConsoleScreenBufferInfoEx)
{
  ULONG v2; // eax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int16 v6; // ax
  __int128 v7; // xmm0
  COORD dwMaximumWindowSize; // eax
  __int128 v9; // xmm1
  NTSTATUS v10; // eax
  BOOL v11; // ebx
  ULONG v12; // eax
  _BYTE v13[8]; // [rsp+20h] [rbp-19h] BYREF
  COORD dwSize; // [rsp+28h] [rbp-11h]
  COORD dwCursorPosition; // [rsp+2Ch] [rbp-Dh]
  WORD wAttributes; // [rsp+34h] [rbp-5h]
  __int16 v17; // [rsp+36h] [rbp-3h]
  __int16 v18; // [rsp+38h] [rbp-1h]
  COORD v19; // [rsp+3Ah] [rbp+1h]
  WORD wPopupAttributes; // [rsp+3Eh] [rbp+5h]
  __int128 v21; // [rsp+44h] [rbp+Bh]
  __int128 v22; // [rsp+54h] [rbp+1Bh]
  __int128 v23; // [rsp+64h] [rbp+2Bh]
  __int128 v24; // [rsp+74h] [rbp+3Bh]

  if ( lpConsoleScreenBufferInfoEx->cbSize == 96 )
  {
    v4 = *(_OWORD *)lpConsoleScreenBufferInfoEx->ColorTable;
    dwSize = lpConsoleScreenBufferInfoEx->dwSize;
    v5 = *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[4];
    dwCursorPosition = lpConsoleScreenBufferInfoEx->dwCursorPosition;
    wAttributes = lpConsoleScreenBufferInfoEx->wAttributes;
    wPopupAttributes = lpConsoleScreenBufferInfoEx->wPopupAttributes;
    v17 = lpConsoleScreenBufferInfoEx->srWindow.Right - lpConsoleScreenBufferInfoEx->srWindow.Left;
    v6 = lpConsoleScreenBufferInfoEx->srWindow.Bottom - lpConsoleScreenBufferInfoEx->srWindow.Top;
    v21 = v4;
    v18 = v6;
    v7 = *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[8];
    dwMaximumWindowSize = lpConsoleScreenBufferInfoEx->dwMaximumWindowSize;
    v22 = v5;
    v19 = dwMaximumWindowSize;
    v9 = *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[12];
    v23 = v7;
    v24 = v9;
    v10 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v13, 33554440LL, 92);
    v11 = 0;
    if ( v10 >= 0 )
      return 1;
    v12 = RtlNtStatusToDosError(v10);
    RtlSetLastWin32Error(v12);
    return v11;
  }
  else
  {
    v2 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v2);
    return 0;
  }
}
