/*
 * XREFs of sub_1802CEBD0 @ 0x1802CEBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 */

__int64 __fastcall sub_1802CEBD0(__int64 a1, char *a2, unsigned __int16 a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  return sub_180013534(
           hInstance,
           *(unsigned int *)(a1 + 24),
           a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
           v4,
           a2);
}
