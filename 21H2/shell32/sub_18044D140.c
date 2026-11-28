/*
 * XREFs of sub_18044D140 @ 0x18044D140
 * Callers:
 *     sub_180163FDA @ 0x180163FDA (sub_180163FDA.c)
 * Callees:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall sub_18044D140(char **a1)
{
  char *v1; // rax
  char *v2; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = v1 - 8;
    `eh vector destructor iterator'(v1, 8LL, *((_QWORD *)v1 - 1), (void (*)(void *))sub_1800AEBD0);
    sub_180114464(v2);
  }
}
