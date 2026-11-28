/*
 * XREFs of sub_18044A580 @ 0x18044A580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804498F0 @ 0x1804498F0 (sub_1804498F0.c)
 */

char __fastcall sub_18044A580(int a1, __int64 a2, _BYTE *a3)
{
  int *Value; // rax
  __int64 v6; // r8

  Value = (int *)TlsGetValue(dword_1807055EC);
  if ( Value )
    LOBYTE(Value) = sub_1804498F0(Value, a1, v6, a3);
  return (char)Value;
}
