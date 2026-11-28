/*
 * XREFs of ?_HideSeries@COperationStatusTileRateChart@@AAEXXZ @ 0x69B25CC1
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1CFC6 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

// local variable allocation has failed, the output may be wrong!
void __thiscall COperationStatusTileRateChart::_HideSeries(COperationStatusTileRateChart *this)
{
  HWND v2; // [esp-10h] [ebp-88h]
  WPARAM v3; // [esp-8h] [ebp-80h]
  WPARAM v4; // [esp-8h] [ebp-80h]
  size_t v5; // [esp-4h] [ebp-7Ch]
  LPARAM v6; // [esp+0h] [ebp-78h]
  LPARAM v7; // [esp+0h] [ebp-78h]
  int v8; // [esp+4h] [ebp-74h] OVERLAPPED
  _DWORD StackCookie[21]; // [esp+8h] [ebp-70h] BYREF
  int v10; // [esp+5Ch] [ebp-1Ch]
  int v11; // [esp+60h] [ebp-18h]
  int v12; // [esp+68h] [ebp-10h]
  int v13; // [esp+6Ch] [ebp-Ch]

  if ( !*((_BYTE *)this + 1966) )
  {
    LODWORD(v5) = 104;
    memset(StackCookie, 0, v5);
    v11 = *((_DWORD *)this + 41);
    v13 = v11;
    StackCookie[0] = 3;
    HIDWORD(v3) = StackCookie;
    LODWORD(v3) = *((_DWORD *)this + 39);
    v10 = 255;
    v2 = (HWND)*((_DWORD *)this + 3);
    v12 = 255;
    SendMessageW(v2, 0x405u, v3, *(LPARAM *)(&v8 - 1));
    HIDWORD(v4) = StackCookie;
    LODWORD(v4) = *((_DWORD *)this + 38);
    SendMessageW(*((HWND *)this + 3), 0x405u, v4, v6);
    SendMessageW(*((HWND *)this + 3), 0x410u, 0LL, v7);
    *((_BYTE *)this + 1966) = 1;
  }
}
