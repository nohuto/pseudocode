/*
 * XREFs of sub_18012E070 @ 0x18012E070
 * Callers:
 *     sub_18012DD3C @ 0x18012DD3C (sub_18012DD3C.c)
 *     sub_18012E100 @ 0x18012E100 (sub_18012E100.c)
 *     sub_18012E4B8 @ 0x18012E4B8 (sub_18012E4B8.c)
 *     sub_18012EB24 @ 0x18012EB24 (sub_18012EB24.c)
 *     sub_180130018 @ 0x180130018 (sub_180130018.c)
 *     sub_180131410 @ 0x180131410 (sub_180131410.c)
 *     sub_180131E60 @ 0x180131E60 (sub_180131E60.c)
 *     sub_1801324E0 @ 0x1801324E0 (sub_1801324E0.c)
 *     sub_180136B9C @ 0x180136B9C (sub_180136B9C.c)
 *     sub_180137330 @ 0x180137330 (sub_180137330.c)
 *     sub_1801378F4 @ 0x1801378F4 (sub_1801378F4.c)
 *     sub_180137A00 @ 0x180137A00 (sub_180137A00.c)
 *     sub_180140700 @ 0x180140700 (sub_180140700.c)
 *     sub_1801410F0 @ 0x1801410F0 (sub_1801410F0.c)
 *     sub_180141EC0 @ 0x180141EC0 (sub_180141EC0.c)
 *     sub_1801421C0 @ 0x1801421C0 (sub_1801421C0.c)
 * Callees:
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_1800CA974 @ 0x1800CA974 (sub_1800CA974.c)
 */

RTL_SRWLOCK **__fastcall sub_18012E070(__int64 a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK **v5; // rax
  int v6; // edx
  int v7; // edi
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(RTL_SRWLOCK **)(a1 + 304);
  if ( v2 )
  {
    sub_1800CA974(v2 + 31, &v9);
    v4 = v9;
    v5 = &v9;
    v6 = 0;
    v7 = 1;
  }
  else
  {
    v4 = 0LL;
    v5 = &v10;
    v7 = 0;
    v6 = 2;
  }
  *v5 = 0LL;
  *a2 = v4;
  if ( v6 )
    sub_1800AAD7C(&v10);
  if ( v7 )
    sub_1800AAD7C(&v9);
  return a2;
}
