/*
 * XREFs of sub_18048AF10 @ 0x18048AF10
 * Callers:
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_18048EE38 @ 0x18048EE38 (sub_18048EE38.c)
 *     sub_18048F614 @ 0x18048F614 (sub_18048F614.c)
 */

__int64 __fastcall sub_18048AF10(__int64 a1, char *a2)
{
  int v4; // eax
  void *v6; // [rsp+20h] [rbp-38h]
  __int16 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]

  *(_QWORD *)a2 = 0LL;
  if ( !(*(unsigned int *)(*(_QWORD *)(a1 + 8) + 40LL)
       + ((unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 8) + 44LL) << 32)) )
    return sub_180013534(hInstance, 33195LL, 0, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0, v6, a2);
  v4 = sub_18048F614();
  v7 = 64;
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL);
  return sub_18048EE38(a1, (unsigned int)&xmmword_1806378C8, (unsigned int)&v7, v4, (__int64)a2);
}
