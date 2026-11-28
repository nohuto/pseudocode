/*
 * XREFs of sub_18024F650 @ 0x18024F650
 * Callers:
 *     <none>
 * Callees:
 *     sub_18024F938 @ 0x18024F938 (sub_18024F938.c)
 */

__int64 __fastcall sub_18024F650(_DWORD *a1)
{
  if ( a1[11] != 2 )
    return 2147500037LL;
  a1[11] = 1;
  sub_18024F938(a1, 0LL);
  return (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 88LL))(a1);
}
