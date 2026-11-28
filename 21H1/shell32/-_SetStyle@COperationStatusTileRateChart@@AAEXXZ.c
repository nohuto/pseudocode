/*
 * XREFs of ?_SetStyle@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2A9D7
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A22B (-_SetFrameColor@COperationStatusTileRateChart@@AAEXHK@Z.c)
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2A2A1 (-_SetGridlineColor@COperationStatusTileRateChart@@AAEXHK@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
void __thiscall COperationStatusTileRateChart::_SetStyle(COperationStatusTileRateChart *this)
{
  WPARAM v2; // [esp-8h] [ebp-80h]
  size_t v3; // [esp-4h] [ebp-7Ch]
  int v4; // [esp+4h] [ebp-74h] OVERLAPPED
  _DWORD v5[27]; // [esp+8h] [ebp-70h] BYREF

  LODWORD(v3) = 100;
  memset(&v5[1], 0, v3);
  v5[0] = 4096;
  HIDWORD(v2) = v5;
  LODWORD(v2) = 1;
  SendMessageW(*((HWND *)this + 3), 0x407u, v2, *(LPARAM *)(&v4 - 1));
  COperationStatusTileRateChart::_SetFrameColor(this, *((_DWORD *)this + 499), *((_DWORD *)this + 41));
  COperationStatusTileRateChart::_SetGridlineColor(this, *((_DWORD *)this + 499), *((_DWORD *)this + 41));
}
