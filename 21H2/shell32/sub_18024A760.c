/*
 * XREFs of sub_18024A760 @ 0x18024A760
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000BF34 @ 0x18000BF34 (sub_18000BF34.c)
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 */

__int64 __fastcall sub_18024A760(__int64 a1, unsigned int a2, __int64 a3, char *a4)
{
  void *v5; // [rsp+20h] [rbp-28h]
  char *v6; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 == 1507328 )
    return sub_180013534(hInstance, 4131LL, a3, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0, v5, a4);
  if ( (a2 & 0x2000000) == 0 )
    return sub_180004730(a1, a2, a3, a4);
  v6 = a4;
  return sub_18000BF34(a1 - 8, a2, a3, &v6);
}
