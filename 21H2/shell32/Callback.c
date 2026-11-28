/*
 * XREFs of Callback @ 0x1800534B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180053648 @ 0x180053648 (sub_180053648.c)
 *     sub_18010F318 @ 0x18010F318 (sub_18010F318.c)
 *     sub_18011004C @ 0x18011004C (sub_18011004C.c)
 */

void __fastcall Callback(_QWORD *a1, char a2)
{
  __int64 v3; // rcx

  if ( a2 )
  {
    sub_18010F318();
    sub_180053648(v3, a1[2], 0xFFFFFFFFLL);
    sub_18011004C(a1);
  }
  sub_18005356C(a1);
}
