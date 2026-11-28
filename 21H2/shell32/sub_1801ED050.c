/*
 * XREFs of sub_1801ED050 @ 0x1801ED050
 * Callers:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo_0 @ 0x1801EBD58 (SHELL32_CDBurn_GetLiveFSDiscInfo_0.c)
 *     sub_1801EDD80 @ 0x1801EDD80 (sub_1801EDD80.c)
 *     sub_1801F403C @ 0x1801F403C (sub_1801F403C.c)
 * Callees:
 *     sub_1800FE990 @ 0x1800FE990 (sub_1800FE990.c)
 *     sub_1800FEAD0 @ 0x1800FEAD0 (sub_1800FEAD0.c)
 */

__int64 __fastcall sub_1801ED050(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = a1 + 52;
  v5 = 0;
  if ( !*(_WORD *)(a1 + 52) && (int)sub_1800FEAD0(a2, (_WORD *)(a1 + 52)) < 0 )
    return (unsigned int)-2147467259;
  sub_1800FE990(v3, 0LL, &v5, 0LL);
  if ( !v5 )
    return (unsigned int)-2147467259;
  return v2;
}
