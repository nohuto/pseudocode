/*
 * XREFs of NtfsTransformUsaBlock @ 0x1C0002ED0
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C00036A0 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtfsReservedMapBuffer @ 0x1C0047754 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C00477E4 (NtfsReservedUnmapBuffer.c)
 */

__int64 __fastcall NtfsTransformUsaBlock(
        PMDL MemoryDescriptorList,
        __int64 a2,
        __int64 a3,
        char *a4,
        int a5,
        unsigned int a6)
{
  int v8; // edx
  char v9; // r12
  unsigned int v10; // ecx
  int v12; // r14d
  _DWORD *v13; // rsi
  char *MappedSystemVa; // rbx
  _DWORD *v15; // r10
  unsigned __int16 *v16; // rbx
  unsigned int v17; // esi
  size_t v18; // rdi
  __int64 result; // rax
  __int64 v20; // rcx
  __int16 v21; // ax
  char *v22; // r8
  int v23; // r9d
  _WORD *v24; // rdx
  __int16 v25; // cx
  char *v26; // rax
  __int64 v27; // rax
  _DWORD *v28; // [rsp+38h] [rbp-90h]
  __int64 v29; // [rsp+40h] [rbp-88h] BYREF
  int v30; // [rsp+48h] [rbp-80h]
  __int64 v31; // [rsp+60h] [rbp-68h]
  __int64 v32; // [rsp+68h] [rbp-60h]

  v8 = a5;
  v9 = 0;
  v10 = a6;
  v12 = a5;
  v13 = *(_DWORD **)(a2 + 176);
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
  }
  else
  {
    v26 = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
    v10 = a6;
    v8 = a5;
    MappedSystemVa = v26;
  }
  v15 = v13 + 1358;
  v28 = v13 + 1358;
  if ( MappedSystemVa )
  {
    v16 = (unsigned __int16 *)&MappedSystemVa[v10];
  }
  else
  {
    v29 = 0LL;
    v31 = 0LL;
    v30 = 64;
    v32 = 0x2000LL;
    v27 = NtfsReservedMapBuffer(v13 + 1358, MemoryDescriptorList, &v29, 0LL, v13[91]);
    v10 = a6;
    v15 = v13 + 1358;
    v16 = (unsigned __int16 *)v27;
    v8 = a5;
    v9 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v17 = v13[90];
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    v17 = v13[1211];
  }
  else
  {
    v17 = *(_DWORD *)(a2 + 704);
  }
  if ( v9 )
  {
    NtfsReservedUnmapBuffer(v15, &v29);
    v10 = a6;
    v9 = 0;
    v15 = v28;
    v16 = 0LL;
    v8 = a5;
  }
  v18 = v17;
  do
  {
    if ( !v16 )
    {
      v16 = (unsigned __int16 *)NtfsReservedMapBuffer(v15, MemoryDescriptorList, &v29, v8 + v10 - v12, v17);
      v9 = 1;
    }
    memmove(a4, v16, v18);
    result = *(unsigned int *)v16;
    if ( (_DWORD)result != BaadSignature && (_DWORD)result != HoleSignature && (_DWORD)result != -1 )
    {
      v20 = v16[2];
      if ( (v20 & 1) == 0 )
      {
        result = (unsigned int)(v20 - 8);
        if ( (unsigned __int16)(v20 - 8) <= 0x1F7u )
        {
          v21 = *(_WORD *)&a4[v20];
          v22 = &a4[v20];
          v23 = (unsigned __int16)(v17 >> 9);
          do
          {
            do
            {
              *(_WORD *)v22 = v21 + 1;
              ++*(unsigned __int16 *)((char *)v16 + v16[2]);
              v21 = *(_WORD *)v22;
            }
            while ( !*(_WORD *)v22 );
          }
          while ( v21 == -1 );
          v24 = v22 + 2;
          v18 = v17;
          result = (__int64)(a4 + 510);
          do
          {
            v25 = *(_WORD *)result;
            result += 512LL;
            *v24++ = v25;
            *(_WORD *)(result - 512) = *(_WORD *)v22;
            --v23;
          }
          while ( v23 );
        }
      }
    }
    if ( v9 )
    {
      result = NtfsReservedUnmapBuffer(v28, &v29);
      v16 = 0LL;
      v9 = 0;
    }
    else
    {
      v16 = (unsigned __int16 *)((char *)v16 + v18);
    }
    v10 = a6;
    a4 += v18;
    v8 = a5;
    v15 = v28;
    v12 -= v17;
  }
  while ( v12 );
  return result;
}
