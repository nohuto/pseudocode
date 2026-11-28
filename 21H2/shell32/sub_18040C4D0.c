/*
 * XREFs of sub_18040C4D0 @ 0x18040C4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 */

__int64 __fastcall sub_18040C4D0(__int64 a1, char *a2, unsigned __int16 a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a2 = 0LL;
  return sub_180013534(
           hInstance,
           *(unsigned int *)(a1 + 16),
           a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
           v4,
           a2);
}
