/*
 * XREFs of sub_1803A88E0 @ 0x1803A88E0
 * Callers:
 *     sub_18038C910 @ 0x18038C910 (sub_18038C910.c)
 *     sub_18038CACC @ 0x18038CACC (sub_18038CACC.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1803A88E0(__int64 a1)
{
  HWND v2; // rcx
  LRESULT result; // rax

  v2 = *(HWND *)(a1 + 16);
  if ( v2 )
  {
    if ( *(_DWORD *)(a1 + 1304) == 2 && *(_DWORD *)(a1 + 1332) != 2 )
      result = SendDlgItemMessageW(v2, 13075, 0xF4u, 3uLL, 0LL);
    if ( *(_DWORD *)(a1 + 1308) == 2 && *(_DWORD *)(a1 + 1336) != 2 )
      result = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13076, 0xF4u, 3uLL, 0LL);
    if ( !*(_BYTE *)(a1 + 42) && *(_DWORD *)(a1 + 1312) == 2 && *(_DWORD *)(a1 + 1340) != 2 )
      return SendDlgItemMessageW(*(HWND *)(a1 + 16), 13077, 0xF4u, 3uLL, 0LL);
  }
  return result;
}
