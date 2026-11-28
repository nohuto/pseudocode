/*
 * XREFs of sub_180500BCC @ 0x180500BCC
 * Callers:
 *     sub_1804D2480 @ 0x1804D2480 (sub_1804D2480.c)
 *     sub_180502BA0 @ 0x180502BA0 (sub_180502BA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805020C0 @ 0x1805020C0 (sub_1805020C0.c)
 */

__int64 __fastcall sub_180500BCC(__int64 a1)
{
  unsigned int **v1; // rax
  unsigned int v2; // ebx
  unsigned int *v4; // rax
  unsigned int v5; // edi
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(unsigned int ***)(a1 + 16);
  v2 = 0;
  if ( v1 )
  {
    v4 = *v1;
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    while ( (--v5 & 0x80000000) == 0 )
    {
      if ( (unsigned __int8)sub_1805020C0(*(_QWORD *)(a1 + 16), v5, v7) )
        ++v2;
    }
  }
  else
  {
    return 1;
  }
  return v2;
}
