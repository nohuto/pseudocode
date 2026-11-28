/*
 * XREFs of sub_1804C4E08 @ 0x1804C4E08
 * Callers:
 *     sub_1804C4B14 @ 0x1804C4B14 (sub_1804C4B14.c)
 * Callees:
 *     sub_180014434 @ 0x180014434 (sub_180014434.c)
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804C4E08(__int64 a1, unsigned int a2, __int64 a3)
{
  SIZE_T v4; // rbx
  void *v5; // rcx
  SIZE_T v7; // rsi
  __int64 result; // rax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  int v11; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  v5 = *(void **)(a1 + 16);
  if ( v5 )
    LocalFree(v5);
  v7 = v4;
  result = (__int64)LocalAlloc(0x40u, v4);
  *(_QWORD *)(a1 + 16) = result;
  if ( result )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)a3 + 24LL))(
               a3,
               result,
               (unsigned int)v4,
               &v11);
    if ( (int)result >= 0 && v11 == (_DWORD)v4 )
    {
      v9 = *(_QWORD *)(a1 + 16);
      v10 = v7 + v9 - 12;
      sub_180014434((void **)a1);
      result = (__int64)sub_180049F60(16);
      *(_QWORD *)a1 = result;
      if ( result )
      {
        while ( v9 <= v10 )
        {
          if ( !*(_WORD *)(v9 + 8) )
            break;
          result = sub_18003EE20(*(_QWORD *)a1, 0x7FFFFFFF, v9);
          if ( (_DWORD)result == -1 )
            break;
          v9 += 8LL + *(unsigned __int16 *)(v9 + 8);
        }
      }
    }
  }
  return result;
}
