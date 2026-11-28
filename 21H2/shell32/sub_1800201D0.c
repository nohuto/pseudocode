/*
 * XREFs of sub_1800201D0 @ 0x1800201D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 */

__int64 __fastcall sub_1800201D0(__int64 a1, __int64 a2, char *a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  return sub_180013534(
           hInstance,
           *(_DWORD *)(a1 + 36) != 0 ? 31261 : 31263,
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
           v4,
           a3);
}
