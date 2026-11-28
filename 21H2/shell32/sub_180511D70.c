/*
 * XREFs of sub_180511D70 @ 0x180511D70
 * Callers:
 *     sub_180512A1C @ 0x180512A1C (sub_180512A1C.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 */

__int64 __fastcall sub_180511D70(__int64 a1, __int64 a2, char *a3)
{
  __int64 v3; // rcx
  void *v5; // [rsp+20h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
    return sub_180520A98(v3, a3);
  else
    return sub_180013534(
             hInstance,
             34580LL,
             (unsigned __int16)a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
             v5,
             a3);
}
