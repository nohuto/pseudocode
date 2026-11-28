/*
 * XREFs of sub_1801FF3D8 @ 0x1801FF3D8
 * Callers:
 *     sub_1800AAE64 @ 0x1800AAE64 (sub_1800AAE64.c)
 *     SHELL32_61 @ 0x1800E7830 (SHELL32_61.c)
 *     sub_180215608 @ 0x180215608 (sub_180215608.c)
 *     sub_1802156C0 @ 0x1802156C0 (sub_1802156C0.c)
 *     sub_18028E150 @ 0x18028E150 (sub_18028E150.c)
 *     sub_18043EB10 @ 0x18043EB10 (sub_18043EB10.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801FF3D8(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        void **a7)
{
  _BYTE *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  _BYTE v12[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+50h] [rbp-48h]
  __int64 v14; // [rsp+58h] [rbp-40h]
  __int64 v15; // [rsp+60h] [rbp-38h]
  __int64 v16; // [rsp+68h] [rbp-30h]
  _BYTE *v17; // [rsp+70h] [rbp-28h]
  int v18; // [rsp+78h] [rbp-20h]
  int v19; // [rsp+7Ch] [rbp-1Ch]

  v8 = *a7;
  if ( *a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v8 = &unk_180627730;
    v10 = 1;
  }
  v18 = v10;
  v15 = a6;
  v13 = a5;
  v17 = v8;
  v19 = 0;
  v16 = 4LL;
  v14 = 8LL;
  return sub_180082D9C(a1, a2, a3, a4, 5u, (PEVENT_DATA_DESCRIPTOR)v12);
}
