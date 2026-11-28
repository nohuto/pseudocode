/*
 * XREFs of sub_18042B15C @ 0x18042B15C
 * Callers:
 *     sub_18042B1B8 @ 0x18042B1B8 (sub_18042B1B8.c)
 * Callees:
 *     sub_18042B428 @ 0x18042B428 (sub_18042B428.c)
 */

void __fastcall sub_18042B15C(HWND a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  LRESULT v6; // rax
  __int64 v7; // rax

  *a4 = 0LL;
  *a3 = a2;
  if ( !a2 )
  {
    if ( !a1 || (v6 = SendMessageW(a1, 0x31u, 0LL, 0LL), (*a3 = v6) == 0) )
    {
      v7 = sub_18042B428();
      *a4 = v7;
      *a3 = v7;
    }
  }
}
