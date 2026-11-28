/*
 * XREFs of sub_18002F75C @ 0x18002F75C
 * Callers:
 *     sub_18002F6F8 @ 0x18002F6F8 (sub_18002F6F8.c)
 *     sub_18030DA2C @ 0x18030DA2C (sub_18030DA2C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18002F75C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500034LL;
  if ( *(_WORD *)a1 == 13 || *(_WORD *)a1 == 66 )
    return (***(__int64 (__fastcall ****)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 8));
  return result;
}
