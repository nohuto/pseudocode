/*
 * XREFs of CreateZipFromDirectory @ 0x18024FC18
 * Callers:
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800EF66C (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     CreateFileForWrite @ 0x18024FB1C (CreateFileForWrite.c)
 *     GetFileWriteRoutines @ 0x18024FEB8 (GetFileWriteRoutines.c)
 *     WriteFilesByPathToZip @ 0x180250284 (WriteFilesByPathToZip.c)
 *     CreateZipWriter @ 0x1802B25C8 (CreateZipWriter.c)
 *     LogErrorFxn @ 0x1802B272C (LogErrorFxn.c)
 *     ZipWriterWriteCd @ 0x1802B2784 (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x1802B2828 (ZipWriterWriteEocd.c)
 *     Free @ 0x1802B2B5C (Free_ea_1802B2B5C.c)
 *     ZipFileWriterCleanup @ 0x1802B2CA0 (ZipFileWriterCleanup.c)
 */

__int64 __fastcall CreateZipFromDirectory(const WCHAR *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int128 *v3; // rsi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // edi
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // r10d
  int v13; // eax
  __int128 v14; // xmm0
  _QWORD *v15; // r14
  _QWORD *v16; // rbx
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  HANDLE hObject; // [rsp+70h] [rbp+20h] BYREF
  __int128 *v21; // [rsp+80h] [rbp+30h] BYREF

  v2 = -1LL;
  v3 = 0LL;
  hObject = (HANDLE)-1LL;
  v21 = 0LL;
  v18 = 0LL;
  if ( a1 && a2 )
  {
    v5 = CreateFileForWrite(a1, &hObject);
    v7 = v5;
    if ( v5 < 0 )
    {
      LogErrorFxn(v6, (unsigned int)v5);
      v2 = (__int64)hObject;
      goto LABEL_21;
    }
    v2 = (__int64)hObject;
    v8 = GetFileWriteRoutines(hObject, &v18);
    v7 = v8;
    if ( v8 < 0 )
      goto LABEL_6;
    v10 = CreateZipWriter(a1, &v18, &v21);
    v7 = v10;
    if ( v10 < 0 )
    {
      LogErrorFxn(v11, (unsigned int)v10);
      v3 = v21;
      goto LABEL_21;
    }
    v3 = v21;
    v8 = WriteFilesByPathToZip(v21, a2, 0LL);
    v7 = v8;
    if ( v8 < 0 )
    {
LABEL_6:
      v9 = (unsigned int)v8;
    }
    else
    {
      if ( v3 )
      {
        v13 = ZipWriterWriteCd(v3);
        if ( v13 < 0 || (v13 = ZipWriterWriteEocd(v3), v13 < 0) )
          LogErrorFxn(a1, (unsigned int)v13);
        else
          v12 = 0;
        v7 = v12;
        if ( v12 >= 0 )
        {
          v7 = 0;
          goto LABEL_21;
        }
      }
      else
      {
        v7 = -2147024809;
        LogErrorFxn(a1, 2147942487LL);
      }
      v9 = (unsigned int)v12;
    }
  }
  else
  {
    v7 = -2147024809;
    v9 = 2147942487LL;
  }
  LogErrorFxn(a1, v9);
LABEL_21:
  if ( v2 != -1 )
    CloseHandle((HANDLE)v2);
  if ( v3 )
  {
    v14 = *v3;
    v15 = (_QWORD *)*((_QWORD *)v3 + 5);
    v19 = *((_QWORD *)v3 + 2);
    v18 = v14;
    if ( v15 )
    {
      do
      {
        v16 = (_QWORD *)*v15;
        ZipFileWriterCleanup(v15);
        Free(v3, v15);
        v15 = v16;
      }
      while ( v16 );
    }
    Free(&v18, v3);
  }
  return v7;
}
