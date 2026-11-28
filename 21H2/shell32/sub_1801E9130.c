/*
 * XREFs of sub_1801E9130 @ 0x1801E9130
 * Callers:
 *     sub_1801E97E8 @ 0x1801E97E8 (sub_1801E97E8.c)
 *     sub_180298D64 @ 0x180298D64 (sub_180298D64.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800A1D20 @ 0x1800A1D20 (sub_1800A1D20.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801E9130(__int64 a1, const void *a2, va_list a3)
{
  unsigned __int64 v5; // rcx
  int v7; // ebx
  unsigned __int64 v8; // rax
  WCHAR *lpBuffer; // [rsp+20h] [rbp-48h]
  DWORD nSize; // [rsp+28h] [rbp-40h]
  va_list Arguments; // [rsp+40h] [rbp-28h] BYREF

  v5 = 32LL;
  while ( 1 )
  {
    v7 = sub_1800A1D20((LPVOID *)a1, v5);
    if ( v7 < 0 )
      goto LABEL_7;
    nSize = *(_QWORD *)(a1 + 16);
    lpBuffer = *(WCHAR **)a1;
    Arguments = a3;
    if ( FormatMessageW(0x400u, a2, 0, 0, lpBuffer, nSize, &Arguments) )
      break;
    v7 = sub_1800B4744();
    if ( v7 != -2147024774 )
      goto LABEL_10;
    v8 = *(_QWORD *)(a1 + 16);
    v5 = v8 + 32;
    if ( v8 + 32 < v8 )
    {
      v7 = -2147024362;
      goto LABEL_7;
    }
  }
  v7 = 0;
LABEL_10:
  if ( v7 < 0 )
  {
LABEL_7:
    sub_180055200(a1);
    return (unsigned int)v7;
  }
  *(_QWORD *)(a1 + 8) = -1LL;
  return (unsigned int)v7;
}
