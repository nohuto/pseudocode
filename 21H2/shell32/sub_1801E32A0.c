/*
 * XREFs of sub_1801E32A0 @ 0x1801E32A0
 * Callers:
 *     sub_180153E70 @ 0x180153E70 (sub_180153E70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801E32A0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, LPARAM a5)
{
  unsigned int v5; // ebx
  HWND v7; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( a2 > 1 )
    goto LABEL_8;
  v7 = *(HWND *)(a1 + 56);
  if ( !v7 || *(int *)(a1 + 72) < 0 )
    goto LABEL_8;
  if ( *(int *)(a1 + 72) <= 1 )
  {
    if ( (unsigned int)SendMessageW(v7, 0x100Fu, 0LL, a5) )
      return v5;
LABEL_8:
    *(_QWORD *)a5 = 0LL;
    return 1;
  }
  if ( *(_DWORD *)(a1 + 72) != 2 )
    goto LABEL_8;
  *(_OWORD *)lParam = 0LL;
  SendMessageW(v7, 0x1009u, 0LL, (LPARAM)lParam);
  *(_DWORD *)a5 = LODWORD(lParam[1]) - LODWORD(lParam[0]);
  *(_DWORD *)(a5 + 4) = HIDWORD(lParam[1]) - HIDWORD(lParam[0]);
  return v5;
}
