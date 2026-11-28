/*
 * XREFs of sub_1804E1F80 @ 0x1804E1F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 */

__int64 __fastcall sub_1804E1F80(__int64 a1, __int64 a2, char *a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  return sub_180013534(
           hInstance,
           30338 - (unsigned int)(*(_BYTE *)(a1 + 12) != 0),
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
           v4,
           a3);
}
