/*
 * XREFs of sub_1803324DC @ 0x1803324DC
 * Callers:
 *     sub_180332530 @ 0x180332530 (sub_180332530.c)
 *     sub_1803325D8 @ 0x1803325D8 (sub_1803325D8.c)
 *     sub_18033267C @ 0x18033267C (sub_18033267C.c)
 * Callees:
 *     sub_18032EC78 @ 0x18032EC78 (sub_18032EC78.c)
 *     sub_18032F018 @ 0x18032F018 (sub_18032F018.c)
 */

__int64 __fastcall sub_1803324DC(
        __int64 (__fastcall ***a1)(_QWORD, __int64),
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rbx
  __int64 result; // rax
  __int64 (__fastcall ***v8)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  v6 = 0LL;
  if ( (_BYTE)a2 )
    LODWORD(result) = sub_18032F018(a1, a2, a3, &v8);
  else
    LODWORD(result) = sub_18032EC78(a1, a2, a3, &v8);
  if ( (int)result >= 0 )
    v6 = v8;
  *a6 = v6;
  return (unsigned int)result;
}
