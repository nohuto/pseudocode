/*
 * XREFs of sub_180529470 @ 0x180529470
 * Callers:
 *     sub_180529B24 @ 0x180529B24 (sub_180529B24.c)
 * Callees:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall sub_180529470(char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(v1, 24LL, *((_QWORD *)v1 - 1), sub_180529540);
    sub_180114464(v2);
  }
}
