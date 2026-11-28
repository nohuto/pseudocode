/*
 * XREFs of sub_180468100 @ 0x180468100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180469DD8 @ 0x180469DD8 (sub_180469DD8.c)
 */

__int64 __fastcall sub_180468100(__int64 a1, const void *a2, unsigned int a3, DWORD *a4)
{
  __int64 v5; // rbp
  signed int v8; // ebx
  DWORD NumberOfBytesWritten; // [rsp+38h] [rbp-50h] BYREF

  NumberOfBytesWritten = 0;
  v5 = a3;
  v8 = sub_180469DD8();
  if ( v8 >= 0 )
  {
    if ( WriteFile(*(HANDLE *)(a1 + 16), a2, v5, &NumberOfBytesWritten, (LPOVERLAPPED)(a1 + 24))
      || GetLastError() == 997
      && GetOverlappedResult(*(HANDLE *)(a1 + 16), (LPOVERLAPPED)(a1 + 24), &NumberOfBytesWritten, 1) )
    {
      *(_QWORD *)(a1 + 40) += v5;
      if ( (_DWORD)v5 != NumberOfBytesWritten )
        v8 = 1;
    }
    else
    {
      v8 = sub_1800B4744();
    }
  }
  if ( a4 )
    *a4 = NumberOfBytesWritten;
  return (unsigned int)v8;
}
