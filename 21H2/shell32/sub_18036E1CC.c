/*
 * XREFs of sub_18036E1CC @ 0x18036E1CC
 * Callers:
 *     sub_18036AF50 @ 0x18036AF50 (sub_18036AF50.c)
 *     sub_18036B4B0 @ 0x18036B4B0 (sub_18036B4B0.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18036E1CC(__int64 a1, __int64 a2, char **a3, char **a4)
{
  int ObjectProperties; // ebx
  unsigned int v8; // r8d
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int i; // edi
  __int64 v15; // rcx
  __int64 v16; // rdx
  const WCHAR *v17; // rdx
  unsigned __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rdx
  const WCHAR *v21; // rdx
  unsigned __int64 v22; // r9
  __int128 *v24; // [rsp+20h] [rbp-99h]
  __int64 v25; // [rsp+40h] [rbp-79h]
  unsigned int v26; // [rsp+48h] [rbp-71h]
  __int128 v27; // [rsp+50h] [rbp-69h] BYREF
  int v28; // [rsp+60h] [rbp-59h]
  int v29; // [rsp+64h] [rbp-55h]
  __int64 v30; // [rsp+68h] [rbp-51h]
  __int128 v31; // [rsp+70h] [rbp-49h]
  int v32; // [rsp+80h] [rbp-39h]
  int v33; // [rsp+84h] [rbp-35h]
  __int64 v34; // [rsp+88h] [rbp-31h]
  __int128 v35; // [rsp+90h] [rbp-29h]
  int v36; // [rsp+A0h] [rbp-19h]
  int v37; // [rsp+A4h] [rbp-15h]
  __int64 v38; // [rsp+A8h] [rbp-11h]
  __int128 v39; // [rsp+B0h] [rbp-9h]
  int v40; // [rsp+C0h] [rbp+7h]
  int v41; // [rsp+C4h] [rbp+Bh]
  __int64 v42; // [rsp+C8h] [rbp+Fh]

  *a3 = 0LL;
  *a4 = 0LL;
  v28 = 116;
  v32 = 118;
  v36 = 10;
  v27 = xmmword_180658608;
  v40 = 57;
  v31 = xmmword_180658620;
  v29 = 0;
  v35 = xmmword_180658770;
  v30 = 0LL;
  v33 = 0;
  v39 = xmmword_1806586C8;
  v34 = 0LL;
  v37 = 0;
  v38 = 0LL;
  v41 = 0;
  v42 = 0LL;
  v24 = &v27;
  ObjectProperties = DevGetObjectProperties(2LL, a2, 4LL);
  if ( ObjectProperties < 0 )
    goto LABEL_45;
  v8 = v26;
  v9 = 0;
  if ( !v26 )
    goto LABEL_41;
  v10 = v25 + 32;
  v11 = v26;
  do
  {
    if ( *(_DWORD *)(v10 - 16) == 116 )
    {
      v12 = *(_QWORD *)(v10 - 32) - 0x4FE80C4A51236583LL;
      if ( *(_QWORD *)(v10 - 32) == 0x4FE80C4A51236583LL )
        v12 = *(_QWORD *)(v10 - 24) - 0x10F513EC6A161FB8LL;
      if ( !v12 && *(_DWORD *)v10 == 18 )
        goto LABEL_16;
    }
    if ( *(_DWORD *)(v10 - 16) == 118 )
    {
      v13 = *(_QWORD *)(v10 - 32) - 0x4FE80C4A51236583LL;
      if ( *(_QWORD *)(v10 - 32) == 0x4FE80C4A51236583LL )
        v13 = *(_QWORD *)(v10 - 24) - 0x10F513EC6A161FB8LL;
      if ( !v13 && *(_DWORD *)v10 == 17 && **(_BYTE **)(v10 + 8) == 0xFF )
      {
        *(_DWORD *)(a1 + 572) = 1;
LABEL_16:
        v9 = 1;
      }
    }
    v10 += 48LL;
    --v11;
  }
  while ( v11 );
  if ( v9 )
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( ObjectProperties < 0 )
        break;
      v15 = 6LL * i;
      if ( *(_DWORD *)(v25 + 48LL * i + 16) != 10 )
        goto LABEL_35;
      v16 = *(_QWORD *)(v25 + 48LL * i) - 0x101A47EFB725F130LL;
      if ( *(_QWORD *)(v25 + 48LL * i) == 0x101A47EFB725F130LL )
        v16 = *(_QWORD *)(v25 + 48LL * i + 8) + 0x531461739FFD0E5BLL;
      if ( !v16 && (v17 = *(const WCHAR **)(v25 + 48LL * i + 40)) != 0LL && *(_DWORD *)(v25 + 48LL * i + 32) == 18 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( v17[v18] );
        v19 = sub_180086AE0(v15, (__int64)v17, v17, v18, (__int64)v24, a3);
      }
      else
      {
LABEL_35:
        if ( *(_DWORD *)(v25 + 48LL * i + 16) != 57 )
          continue;
        v20 = *(_QWORD *)(v25 + 48LL * i) - 0x4ACA104A78C34FC8LL;
        if ( *(_QWORD *)(v25 + 48LL * i) == 0x4ACA104A78C34FC8LL )
          v20 = *(_QWORD *)(v25 + 48LL * i + 8) - 0x576E99524D52A49ELL;
        if ( v20 )
          continue;
        v21 = *(const WCHAR **)(v25 + 48LL * i + 40);
        if ( !v21 || *(_DWORD *)(v25 + 48LL * i + 32) != 18 )
          continue;
        v22 = -1LL;
        do
          ++v22;
        while ( v21[v22] );
        v19 = sub_180086AE0(v15, (__int64)v21, v21, v22, (__int64)v24, a4);
      }
      v8 = v26;
      ObjectProperties = v19;
    }
  }
LABEL_41:
  if ( !*a3 || !*a4 )
    ObjectProperties = -2147023728;
  DevFreeObjectProperties(v8);
  if ( ObjectProperties < 0 )
  {
LABEL_45:
    *(_DWORD *)(a1 + 572) = 0;
    CoTaskMemFree(*a3);
    *a3 = 0LL;
    CoTaskMemFree(*a4);
    *a4 = 0LL;
  }
  return (unsigned int)ObjectProperties;
}
