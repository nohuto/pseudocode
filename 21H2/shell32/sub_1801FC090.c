/*
 * XREFs of sub_1801FC090 @ 0x1801FC090
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_1801F7E58 @ 0x1801F7E58 (sub_1801F7E58.c)
 *     sub_1801FC7F4 @ 0x1801FC7F4 (sub_1801FC7F4.c)
 */

__int64 (__fastcall *__fastcall sub_1801FC090(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4))(__int64, _QWORD, __int64, __int64)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rax

  v4 = a4;
  v5 = a3;
  v6 = a1;
  if ( a2 == 17 )
    return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))(dword_180705E5C == 0);
  if ( a2 == 22 )
  {
    v8 = sub_1801FC7F4(a1, 22LL, a4);
    v7 = 0LL;
    if ( v8 )
      sub_1801F7E58(v8, 0, 1);
  }
  else
  {
    if ( a2 == 130 )
    {
      sub_180074B58(a1, (__int64)sub_1801FC090, 0LL);
      a4 = v4;
      a3 = v5;
      a2 = 130;
      a1 = v6;
    }
    return sub_180069978(a1, a2, a3, a4);
  }
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v7;
}
