/*
 * XREFs of sub_1803C5750 @ 0x1803C5750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800340A4 @ 0x1800340A4 (sub_1800340A4.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C5750(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 i; // rbx
  int *v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  result = sub_1800340A4(a1);
  if ( (int)result >= 0 )
  {
    for ( i = 0LL; ; ++i )
    {
      v6 = *(int **)(a1 + 64);
      v7 = v6 ? *v6 : 0;
      if ( i >= v7 )
        break;
      v8 = sub_180049680(v6, i);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v9) >= 0 )
        *a2 += v9;
    }
    return 0LL;
  }
  return result;
}
