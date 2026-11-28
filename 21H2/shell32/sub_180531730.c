/*
 * XREFs of sub_180531730 @ 0x180531730
 * Callers:
 *     sub_18035A100 @ 0x18035A100 (sub_18035A100.c)
 *     sub_18035BE30 @ 0x18035BE30 (sub_18035BE30.c)
 *     sub_18035C2E4 @ 0x18035C2E4 (sub_18035C2E4.c)
 *     sub_1803828E0 @ 0x1803828E0 (sub_1803828E0.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

__int64 __fastcall sub_180531730(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  STGMEDIUM v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  memset(&v6, 0, sizeof(v6));
  v3 = sub_180006F34(a1, (__int64)&v6, (__int64)&v7);
  if ( v3 >= 0 )
  {
    v3 = sub_1800358A8((char *)(v7 + *(unsigned int *)(v7 + 4)), a2);
    sub_180006ED0(v4, &v6);
  }
  return (unsigned int)v3;
}
