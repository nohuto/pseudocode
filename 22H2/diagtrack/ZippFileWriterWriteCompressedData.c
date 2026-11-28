/*
 * XREFs of ZippFileWriterWriteCompressedData @ 0x1802B11C0
 * Callers:
 *     ZipFileWriterWriteFile @ 0x1802B0EAC (ZipFileWriterWriteFile.c)
 * Callees:
 *     deflateInit2_ @ 0x1800B9FB8 (deflateInit2_.c)
 *     deflate @ 0x1800BA6C0 (deflate.c)
 *     crc32 @ 0x1800BE328 (crc32.c)
 *     deflateEnd @ 0x18012CE44 (deflateEnd.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     LogErrorFxn @ 0x1802B06D8 (LogErrorFxn.c)
 *     Alloc @ 0x1802B0A6C (Alloc.c)
 *     Free @ 0x1802B0B08 (Free_ea_1802B0B08.c)
 *     Read @ 0x1802B0B44 (Read.c)
 *     Write @ 0x1802B0BF8 (Write.c)
 */

__int64 __fastcall ZippFileWriterWriteCompressedData(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  __int64 v12; // rcx
  void *v13; // rdi
  void *v14; // rsi
  int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // ebx
  int v18; // eax
  int v19; // edx
  unsigned __int64 v20; // r12
  __int64 v21; // r15
  unsigned int v22; // r13d
  int v23; // eax
  unsigned int v24; // r13d
  int v25; // edx
  unsigned int v27; // [rsp+48h] [rbp-79h]
  void *v28; // [rsp+50h] [rbp-71h] BYREF
  void *v29; // [rsp+58h] [rbp-69h] BYREF
  void *v30; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v31; // [rsp+70h] [rbp-51h]
  void *v32; // [rsp+78h] [rbp-49h]
  int v33; // [rsp+80h] [rbp-41h]

  memset_0(&v30, 0, 0x58uLL);
  v28 = 0LL;
  v13 = 0LL;
  v29 = 0LL;
  v14 = 0LL;
  if ( a2 && a3 && a4 && a6 && a7 && a8 )
  {
    v15 = Alloc(a1, 0x10000uLL, &v28);
    v17 = v15;
    if ( v15 < 0 )
    {
      LogErrorFxn(v16, v15);
      v13 = v28;
      goto LABEL_33;
    }
    v18 = Alloc(a1, 0x20000uLL, &v29);
    v17 = v18;
    if ( v18 < 0 )
    {
      v19 = v18;
LABEL_11:
      LogErrorFxn(v12, v19);
      v13 = v28;
      v14 = v29;
      goto LABEL_33;
    }
    if ( (unsigned int)deflateInit2_(&v30, 6u) )
    {
      v19 = -2147467259;
      v17 = -2147467259;
      goto LABEL_11;
    }
    v13 = v28;
    v20 = 0LL;
    v14 = v29;
    v21 = 0LL;
    v27 = 0;
    while ( v20 < a4 )
    {
      if ( a4 - v20 <= 0x10000 )
        v22 = a4 - v20;
      else
        v22 = 0x10000;
      v23 = Read(a2);
      v17 = v23;
      if ( v23 < 0 )
      {
LABEL_23:
        v25 = v23;
        goto LABEL_32;
      }
      v27 = crc32(v27, (__int64)v13, v22);
      v20 += v22;
      v30 = v13;
      v31 = v22;
      v32 = v14;
      v33 = 0x20000;
      if ( (unsigned int)deflate((__int64)&v30, v20 < a4 ? 2 : 4) > 1 )
      {
        v25 = -2147467259;
        v17 = -2147467259;
        goto LABEL_32;
      }
      v24 = 0x20000 - v33;
      v23 = Write(a3, 0x20000 - v33, (__int64)v14);
      v17 = v23;
      if ( v23 < 0 )
        goto LABEL_23;
      v21 += v24;
    }
    if ( v20 == a4 )
    {
      v12 = a5;
      if ( a5 <= ~v21 )
      {
        *a6 = v27;
        *a7 = v21;
        *a8 = v21 + a5;
        goto LABEL_33;
      }
      v17 = -2147483637;
    }
    else
    {
      v17 = -2147418113;
    }
  }
  else
  {
    v17 = -2147024809;
  }
  v25 = v17;
LABEL_32:
  LogErrorFxn(v12, v25);
LABEL_33:
  deflateEnd((__int64)&v30);
  Free(a1, v13);
  Free(a1, v14);
  return v17;
}
