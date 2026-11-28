/*
 * XREFs of sub_1801DE9CC @ 0x1801DE9CC
 * Callers:
 *     sub_1801DF151 @ 0x1801DF151 (sub_1801DF151.c)
 *     sub_1801DF402 @ 0x1801DF402 (sub_1801DF402.c)
 * Callees:
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801DE9CC(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rbp
  int v4; // eax
  int v5; // ecx
  __int64 *v6; // rdx
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  std::exception *v8; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+18h]

  result = qword_180705DB0();
  if ( (int)result >= 0 )
    goto LABEL_14;
  while ( a1 )
  {
LABEL_14:
    try
    {
      throw;
    }
    catch ( std::exception *v8 )
    {
      v6 = &v7;
      v3 = v6;
      sub_1801DE72C(v6[4], (char *)v6[8], v6[9]);
      v4 = *((_DWORD *)v3 + 20);
      v5 = -2147024322;
      if ( v4 >= 0 )
        v4 = v5;
      *((_DWORD *)v3 + 20) = v4;
      return v9;
    }
    catch ( ... )
    {
      return v9;
    }
  }
  return result;
}
