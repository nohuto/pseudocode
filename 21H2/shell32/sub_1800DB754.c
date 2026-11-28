/*
 * XREFs of sub_1800DB754 @ 0x1800DB754
 * Callers:
 *     sub_1800DB5E0 @ 0x1800DB5E0 (sub_1800DB5E0.c)
 *     sub_18010E5B0 @ 0x18010E5B0 (sub_18010E5B0.c)
 * Callees:
 *     sub_18007F150 @ 0x18007F150 (sub_18007F150.c)
 *     sub_18010E2C8 @ 0x18010E2C8 (sub_18010E2C8.c)
 *     sub_1803F1D54 @ 0x1803F1D54 (sub_1803F1D54.c)
 */

int __fastcall sub_1800DB754(__int64 a1)
{
  _DWORD *v1; // rax

  v1 = *(_DWORD **)(a1 + 120);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( (int)v1 > 0 )
  {
    if ( !*(_DWORD *)(a1 + 88) )
      sub_18010E2C8();
    sub_1803F1D54(a1);
    LODWORD(v1) = sub_18007F150(a1);
  }
  return (int)v1;
}
