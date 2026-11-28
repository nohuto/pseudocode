/*
 * XREFs of sub_180205C68 @ 0x180205C68
 * Callers:
 *     sub_180213B8C @ 0x180213B8C (sub_180213B8C.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180205C68(__int64 a1, unsigned __int8 *a2, __int64 a3, __int64 a4, void **a5, const WCHAR **a6)
{
  __int64 v8; // rcx
  const WCHAR *v9; // rdx
  __int64 v10; // rax
  int v11; // r8d
  _BYTE *v12; // rdx
  int v13; // ecx
  _BYTE v15[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v16; // [rsp+50h] [rbp-38h]
  int v17; // [rsp+58h] [rbp-30h]
  int v18; // [rsp+5Ch] [rbp-2Ch]
  const WCHAR *v19; // [rsp+60h] [rbp-28h]
  int v20; // [rsp+68h] [rbp-20h]
  int v21; // [rsp+6Ch] [rbp-1Ch]

  v8 = -1LL;
  v9 = *a6;
  if ( *a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v9 = &pszStart;
    v11 = 2;
  }
  v19 = v9;
  v20 = v11;
  v21 = 0;
  v12 = *a5;
  if ( *a5 )
  {
    do
      ++v8;
    while ( v12[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v12 = &unk_180627730;
    v13 = 1;
  }
  v16 = v12;
  v17 = v13;
  v18 = 0;
  return sub_180082D9C(a1, a2, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v15);
}
