/*
 * XREFs of NtfsTransformUsaBlock @ 0x1C0003300
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0003F30 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_2961594683__private_IsEnabledDeviceUsage @ 0x1C0034F30 (Feature_2961594683__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsReservedMapBuffer @ 0x1C0048E04 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0048E94 (NtfsReservedUnmapBuffer.c)
 */

__int64 __fastcall NtfsTransformUsaBlock(__int64 a1, __int64 a2, __int64 a3, char *a4, int a5, int a6)
{
  int v7; // edx
  char v8; // r14
  _DWORD *v10; // rdi
  __int64 v11; // r10
  int v12; // r15d
  char *v13; // rbx
  char *v14; // rax
  unsigned __int16 *v15; // rbx
  unsigned int v16; // r12d
  _DWORD *v17; // rdi
  unsigned int v18; // r13d
  bool v19; // di
  __int64 result; // rax
  __int64 v21; // rcx
  __int16 v22; // ax
  char *v23; // r8
  int v24; // r9d
  _WORD *v25; // rdx
  __int16 *v26; // rcx
  __int16 v27; // ax
  _DWORD *v28; // [rsp+38h] [rbp-A0h]
  __int64 v30; // [rsp+50h] [rbp-88h] BYREF
  int v31; // [rsp+58h] [rbp-80h]
  __int64 v32; // [rsp+70h] [rbp-68h]
  __int64 v33; // [rsp+78h] [rbp-60h]

  v7 = a6;
  v8 = 0;
  v10 = *(_DWORD **)(a2 + 176);
  v11 = a1;
  v12 = a5;
  if ( (*(_BYTE *)(a1 + 10) & 5) != 0 )
  {
    v13 = *(char **)(a1 + 24);
  }
  else
  {
    v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)a1, 0, MmCached, 0LL, 0, 0x40000020u);
    v11 = a1;
    v7 = a6;
    v13 = v14;
  }
  v28 = v10 + 1358;
  if ( v13 )
  {
    v15 = (unsigned __int16 *)&v13[v7];
  }
  else
  {
    v30 = 0LL;
    v32 = 0LL;
    v31 = 64;
    v33 = 0x2000LL;
    v15 = (unsigned __int16 *)NtfsReservedMapBuffer(v10 + 1358, v11, &v30, 0LL, v10[91]);
    v8 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v16 = v10[90];
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    v16 = v10[1211];
  }
  else
  {
    v16 = *(_DWORD *)(a2 + 704);
  }
  v17 = v10 + 1358;
  v18 = v16 >> 9;
  if ( v8 )
  {
    NtfsReservedUnmapBuffer(v28, &v30);
    v8 = 0;
    v15 = 0LL;
  }
  do
  {
    if ( !v15 )
    {
      v15 = (unsigned __int16 *)NtfsReservedMapBuffer(v17, a1, &v30, (unsigned int)(a5 + a6 - v12), v16);
      v8 = 1;
    }
    memmove(a4, v15, v16);
    v19 = 1;
    if ( (unsigned int)Feature_2961594683__private_IsEnabledDeviceUsage() )
      v19 = v15[2] + 2 * (unsigned __int64)(unsigned __int16)v18 + 2 <= v16;
    result = *(unsigned int *)v15;
    if ( (_DWORD)result != BaadSignature && (_DWORD)result != HoleSignature && (_DWORD)result != -1 )
    {
      v21 = v15[2];
      if ( (v21 & 1) == 0 )
      {
        result = (unsigned int)(v21 - 8);
        if ( (unsigned __int16)(v21 - 8) <= 0x1F7u && v19 )
        {
          v22 = *(_WORD *)&a4[v21];
          v23 = &a4[v21];
          v24 = (unsigned __int16)v18;
          do
          {
            do
            {
              *(_WORD *)v23 = v22 + 1;
              ++*(unsigned __int16 *)((char *)v15 + v15[2]);
              v22 = *(_WORD *)v23;
            }
            while ( !*(_WORD *)v23 );
          }
          while ( v22 == -1 );
          v25 = v23 + 2;
          v26 = (__int16 *)(a4 + 510);
          do
          {
            v27 = *v26;
            v26 += 256;
            *v25++ = v27;
            result = *(unsigned __int16 *)v23;
            *(v26 - 256) = result;
            --v24;
          }
          while ( v24 );
        }
      }
    }
    v17 = v28;
    if ( v8 )
    {
      result = NtfsReservedUnmapBuffer(v28, &v30);
      v15 = 0LL;
      v8 = 0;
    }
    else
    {
      v15 = (unsigned __int16 *)((char *)v15 + v16);
    }
    a4 += v16;
    v12 -= v16;
  }
  while ( v12 );
  return result;
}
