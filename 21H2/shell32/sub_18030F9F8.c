/*
 * XREFs of sub_18030F9F8 @ 0x18030F9F8
 * Callers:
 *     sub_18030DC20 @ 0x18030DC20 (sub_18030DC20.c)
 *     sub_18030E04C @ 0x18030E04C (sub_18030E04C.c)
 *     sub_18030E9E4 @ 0x18030E9E4 (sub_18030E9E4.c)
 * Callees:
 *     sub_1802BC6A0 @ 0x1802BC6A0 (sub_1802BC6A0.c)
 *     sub_18030F900 @ 0x18030F900 (sub_18030F900.c)
 */

__int64 __fastcall sub_18030F9F8(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = sub_1802BC6A0(*(_QWORD *)(a1 + 16), a2);
  if ( !(_DWORD)result )
    return sub_18030F900(a1, 1u, 1);
  return result;
}
