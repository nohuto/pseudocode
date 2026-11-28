/*
 * XREFs of ?_SetDataAxis@COperationStatusTileRateChart@@AAEJXZ @ 0x69B29BF9
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall COperationStatusTileRateChart::_SetDataAxis(COperationStatusTileRateChart *this)
{
  int v2; // edi
  WPARAM v4; // [esp-8h] [ebp-18h]
  WPARAM v5; // [esp-8h] [ebp-18h]
  LPARAM v6; // [esp+0h] [ebp-10h]
  LPARAM v7; // [esp+0h] [ebp-10h]
  LPARAM v8; // [esp+0h] [ebp-10h]
  unsigned int v9; // [esp+8h] [ebp-8h] BYREF

  v2 = CvCreateDataSource(1u, 5u, *((_DWORD *)this + 37), &v9);
  if ( v2 >= 0 )
  {
    SendMessageW(*((HWND *)this + 3), 0x417u, 0LL, v6);
    HIDWORD(v4) = v9;
    LODWORD(v4) = 0;
    SendMessageW(*((HWND *)this + 3), 0x401u, v4, v7);
    HIDWORD(v5) = *((_DWORD *)this + 37) / 0xAu;
    LODWORD(v5) = 1;
    SendMessageW(*((HWND *)this + 3), 0x418u, v5, v8);
  }
  if ( v9 )
    CvCloseDataSource(v9);
  return v2;
}
