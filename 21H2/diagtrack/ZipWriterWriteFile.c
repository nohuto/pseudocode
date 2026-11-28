/*
 * XREFs of ZipWriterWriteFile @ 0x1802B2960
 * Callers:
 *     WriteFileToZip @ 0x1802B26C4 (WriteFileToZip.c)
 * Callees:
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     LogErrorFxn @ 0x1802B272C (LogErrorFxn.c)
 *     Alloc @ 0x1802B2AC0 (Alloc.c)
 *     Free @ 0x1802B2B5C (Free_ea_1802B2B5C.c)
 *     ZipFileWriterCleanup @ 0x1802B2CA0 (ZipFileWriterCleanup.c)
 *     ZipFileWriterWriteFile @ 0x1802B2F00 (ZipFileWriterWriteFile.c)
 */

__int64 __fastcall ZipWriterWriteFile(__int64 a1, __int64 a2, __int64 a3, int a4, __int16 a5, __int16 a6)
{
  _QWORD *v6; // rbx
  unsigned int v11; // esi
  int v12; // edx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // r10d
  int v16; // eax
  void *v18; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0LL;
  v18 = 0LL;
  if ( !a1 || !a2 || !a3 )
  {
    v15 = -2147024809;
    goto LABEL_17;
  }
  if ( *(_DWORD *)(a1 + 72) )
  {
    v11 = -2147467259;
    v12 = -2147467259;
LABEL_18:
    LogErrorFxn(a1, v12);
    goto LABEL_19;
  }
  v13 = Alloc(a1, 72LL, &v18);
  v11 = v13;
  if ( v13 < 0 )
  {
    LogErrorFxn(v14, v13);
    v6 = v18;
    goto LABEL_19;
  }
  v6 = v18;
  if ( !v18 )
  {
    LogErrorFxn(v14, -2147024809);
LABEL_17:
    v12 = v15;
    v11 = v15;
    goto LABEL_18;
  }
  memset_0(v18, 0, 0x48uLL);
  v6[1] = a1;
  v16 = ZipFileWriterWriteFile(v6, a2, a1 + 24, a3, a4, a5, a6, *(_QWORD *)(a1 + 64), a1 + 64);
  v11 = v16;
  if ( v16 < 0 )
  {
    v12 = v16;
    goto LABEL_18;
  }
  if ( *(_QWORD *)(a1 + 40) )
    **(_QWORD **)(a1 + 48) = v6;
  else
    *(_QWORD *)(a1 + 40) = v6;
  ++*(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 48) = v6;
  v6 = 0LL;
  v11 = 0;
LABEL_19:
  ZipFileWriterCleanup(v6);
  Free(a1, v6);
  return v11;
}
