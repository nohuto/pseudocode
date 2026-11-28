/*
 * XREFs of sub_1801E8918 @ 0x1801E8918
 * Callers:
 *     sub_180049B04 @ 0x180049B04 (sub_180049B04.c)
 *     sub_180049DAC @ 0x180049DAC (sub_180049DAC.c)
 *     sub_1801123D0 @ 0x1801123D0 (sub_1801123D0.c)
 *     sub_1802129B0 @ 0x1802129B0 (sub_1802129B0.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801E8918(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        void **a8,
        const WCHAR **a9)
{
  __int64 v11; // rcx
  const WCHAR *v13; // rdx
  __int64 v14; // rax
  int v15; // r8d
  _BYTE *v16; // rdx
  int v17; // ecx
  _BYTE v19[32]; // [rsp+30h] [rbp-51h] BYREF
  __int64 v20; // [rsp+50h] [rbp-31h]
  __int64 v21; // [rsp+58h] [rbp-29h]
  __int64 v22; // [rsp+60h] [rbp-21h]
  __int64 v23; // [rsp+68h] [rbp-19h]
  __int64 v24; // [rsp+70h] [rbp-11h]
  __int64 v25; // [rsp+78h] [rbp-9h]
  _BYTE *v26; // [rsp+80h] [rbp-1h]
  int v27; // [rsp+88h] [rbp+7h]
  int v28; // [rsp+8Ch] [rbp+Bh]
  const WCHAR *v29; // [rsp+90h] [rbp+Fh]
  int v30; // [rsp+98h] [rbp+17h]
  int v31; // [rsp+9Ch] [rbp+1Bh]

  v11 = -1LL;
  v13 = *a9;
  if ( *a9 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v13 = &pszStart;
    v15 = 2;
  }
  v29 = v13;
  v30 = v15;
  v31 = 0;
  v16 = *a8;
  if ( *a8 )
  {
    do
      ++v11;
    while ( v16[v11] );
    v17 = v11 + 1;
  }
  else
  {
    v16 = &unk_180627730;
    v17 = 1;
  }
  v24 = a7;
  v22 = a6;
  v20 = a5;
  v26 = v16;
  v27 = v17;
  v28 = 0;
  v25 = 4LL;
  v23 = 4LL;
  v21 = 8LL;
  return sub_180082D9C(a1, a2, a3, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v19);
}
