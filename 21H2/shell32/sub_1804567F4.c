/*
 * XREFs of sub_1804567F4 @ 0x1804567F4
 * Callers:
 *     sub_180223B5C @ 0x180223B5C (sub_180223B5C.c)
 * Callees:
 *     sub_18000CDCC @ 0x18000CDCC (sub_18000CDCC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180457AC0 @ 0x180457AC0 (sub_180457AC0.c)
 *     sub_180459BE8 @ 0x180459BE8 (sub_180459BE8.c)
 */

__int64 __fastcall sub_1804567F4(_QWORD *a1)
{
  __int64 result; // rax
  char *v3; // rdi
  __int64 v4; // r9
  char *i; // rdx

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 96LL))(*a1, 0LL);
  if ( !(_DWORD)result || *((_DWORD *)a1 + 6) == 1 )
  {
    result = *((unsigned int *)a1 + 6);
    if ( (unsigned int)result < 0x64 )
    {
      result = (__int64)GlobalAlloc(0x40u, 8LL * (unsigned int)(result + 1));
      v3 = (char *)result;
      if ( result )
      {
        if ( !(unsigned int)sub_180457AC0(a1, result) )
          return (__int64)GlobalFree(v3);
        v4 = 0LL;
        for ( i = v3 + 8; (unsigned int)v4 < *((_DWORD *)a1 + 6); v4 = (unsigned int)(v4 + 1) )
        {
          *(_DWORD *)&i[8 * v4] -= *(_DWORD *)a1[5];
          *(_DWORD *)&i[8 * v4 + 4] -= *(_DWORD *)(a1[5] + 4LL);
        }
        sub_180459BE8(a1, i);
        result = sub_18000CDCC((__int64 *)a1[4], word_180700720, (__int64)v3);
        if ( (int)result < 0 )
          return (__int64)GlobalFree(v3);
      }
    }
  }
  return result;
}
