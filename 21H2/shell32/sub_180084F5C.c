/*
 * XREFs of sub_180084F5C @ 0x180084F5C
 * Callers:
 *     sub_1800C5224 @ 0x1800C5224 (sub_1800C5224.c)
 * Callees:
 *     sub_180087780 @ 0x180087780 (sub_180087780.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180084F5C(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 result; // rax
  _DWORD v5[4]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  *(_QWORD *)(a1 + 1480) = a2;
  *(_DWORD *)(a1 + 1492) = 0;
  result = a2;
  if ( a2 )
  {
    result = sub_180087780(a2, v5, 0LL);
    if ( (_DWORD)result )
    {
      result = (unsigned int)(v5[2] - v5[0]);
      LOBYTE(v2) = (int)result > v5[3] - v5[1];
      *(_DWORD *)(a1 + 1492) = v2 + 1;
    }
  }
  return result;
}
