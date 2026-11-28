/*
 * XREFs of WriteDirectoryToZip @ 0x18025007C
 * Callers:
 *     WriteFilesByPathToZip @ 0x180250284 (WriteFilesByPathToZip.c)
 * Callees:
 *     free @ 0x180149B5C (free.c)
 *     GetFileReadRoutines @ 0x18024FDA4 (GetFileReadRoutines.c)
 *     GetZipRelativeFileName @ 0x18024FEF4 (GetZipRelativeFileName.c)
 *     WriteFileToZip @ 0x1802B26C4 (WriteFileToZip.c)
 *     LogErrorFxn @ 0x1802B272C (LogErrorFxn.c)
 */

__int64 __fastcall WriteDirectoryToZip(__int64 a1, __int64 a2)
{
  int v2; // esi
  void *v3; // rdi
  int Routines; // eax
  _WORD *v5; // r11
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int ZipRelativeFileName; // eax
  __int64 v9; // rcx
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF
  void *Block; // [rsp+60h] [rbp+8h] BYREF

  Block = 0LL;
  v2 = a1;
  v3 = 0LL;
  memset(v11, 0, 32);
  if ( !a1 || !a2 )
  {
    v6 = -2147024809;
    v7 = 2147942487LL;
    goto LABEL_10;
  }
  Routines = GetFileReadRoutines(0LL, v11);
  v6 = Routines;
  if ( Routines < 0 )
  {
LABEL_4:
    v7 = (unsigned int)Routines;
LABEL_10:
    LogErrorFxn(a1, v7);
    goto LABEL_11;
  }
  ZipRelativeFileName = GetZipRelativeFileName(v5, 1, &Block);
  v6 = ZipRelativeFileName;
  if ( ZipRelativeFileName >= 0 )
  {
    v3 = Block;
    Routines = WriteFileToZip(v2, (unsigned int)v11, (_DWORD)Block, 0, 0, 0);
    v6 = Routines;
    if ( Routines < 0 )
      goto LABEL_4;
    v6 = 0;
  }
  else
  {
    LogErrorFxn(v9, (unsigned int)ZipRelativeFileName);
    v3 = Block;
  }
LABEL_11:
  free(v3);
  return v6;
}
