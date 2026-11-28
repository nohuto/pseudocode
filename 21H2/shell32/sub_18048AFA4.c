/*
 * XREFs of sub_18048AFA4 @ 0x18048AFA4
 * Callers:
 *     sub_18048ABF4 @ 0x18048ABF4 (sub_18048ABF4.c)
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_18048EE38 @ 0x18048EE38 (sub_18048EE38.c)
 */

__int64 __fastcall sub_18048AFA4(__int64 a1, char *a2)
{
  void *v3; // [rsp+20h] [rbp-38h]
  __int16 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]

  *(_QWORD *)a2 = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL) == -1LL )
    return sub_180013534(
             hInstance,
             33196LL,
             0xFFFFu,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
             v3,
             a2);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 48LL);
  v4 = 21;
  return sub_18048EE38(a1, (unsigned int)&key, (unsigned int)&v4, 0, (__int64)a2);
}
