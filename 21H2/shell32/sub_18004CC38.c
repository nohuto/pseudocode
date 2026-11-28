/*
 * XREFs of sub_18004CC38 @ 0x18004CC38
 * Callers:
 *     sub_18008A660 @ 0x18008A660 (sub_18008A660.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 *     sub_1800904A0 @ 0x1800904A0 (sub_1800904A0.c)
 *     sub_180094660 @ 0x180094660 (sub_180094660.c)
 *     sub_1802A36E4 @ 0x1802A36E4 (sub_1802A36E4.c)
 * Callees:
 *     sub_18004BD38 @ 0x18004BD38 (sub_18004BD38.c)
 *     sub_18004CCAC @ 0x18004CCAC (sub_18004CCAC.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 */

__int64 __fastcall sub_18004CC38(void *a1, void *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  char *v7; // rax
  char *v8; // rdi

  v4 = 0;
  v5 = sub_180092F10(a1, a2);
  if ( v5 )
  {
    v7 = sub_18004BD38(a2, (unsigned int)(v5 - (_DWORD)a2));
    v8 = v7;
    if ( v7 )
    {
      v4 = sub_18004CCAC(v7, a1, 4294967294LL);
      CoTaskMemFree(v8);
    }
  }
  return v4;
}
