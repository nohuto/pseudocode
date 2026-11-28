/*
 * XREFs of sub_180291A50 @ 0x180291A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180291A50(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v5; // rax

  *a5 = 0LL;
  v5 = *a4 - 0x44468CF2886D8EEBLL;
  if ( *a4 == 0x44468CF2886D8EEBLL )
    v5 = a4[1] + 0x663042E24532FD73LL;
  if ( v5 )
    return 2147500034LL;
  else
    return sub_180292768(a2, a4);
}
