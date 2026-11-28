/*
 * XREFs of sub_1804B6DA0 @ 0x1804B6DA0
 * Callers:
 *     sub_1804B5080 @ 0x1804B5080 (sub_1804B5080.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180268AEC @ 0x180268AEC (sub_180268AEC.c)
 */

__int64 __fastcall sub_1804B6DA0(__int64 a1, __int64 a2, int **a3)
{
  unsigned int v3; // edi
  int v5; // ebx
  int v6; // ebx
  __int64 v7; // rsi
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // r15
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( *a3 )
    v5 = **a3;
  else
    v5 = 0;
  v6 = v5 - 1;
  if ( v6 >= 0 )
  {
    v7 = v6;
    do
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))sub_180049680(*a3, v7);
      if ( (int)sub_180268AEC(v8, 0LL, &v10) < 0 )
      {
        sub_180047A80((__int64)*a3, v6);
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v8)[2])(v8);
      }
      else if ( !v3 && !v10 )
      {
        goto LABEL_12;
      }
      v3 = 1;
LABEL_12:
      --v7;
      --v6;
    }
    while ( v6 >= 0 );
  }
  return v3;
}
