/*
 * XREFs of NtfsValidateCorruptLogRecordMinimal @ 0x1C01FF578
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1C01FE1A4 (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogSkipRecord @ 0x1C01FE698 (NtfsCorruptLogSkipRecord.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsValidateCorruptLogRecordMinimal(char a1, int *a2, int a3, __int64 a4)
{
  int v4; // eax
  unsigned int v6; // eax
  __int64 v7; // r8

  v4 = *a2;
  if ( a1 )
  {
    if ( v4 != 1666344534 )
      return 0;
  }
  else if ( v4 != 1666347587 )
  {
    return 0;
  }
  if ( a3 != a2[3] )
    return 0;
  if ( a3 )
  {
    v6 = 20;
    if ( a3 != 2 )
      v6 = 16;
  }
  else
  {
    v6 = 16;
  }
  v7 = (unsigned int)a2[2];
  return (_DWORD)v7 == v6 && (unsigned int)a2[1] >= (unsigned __int64)v6 + 24 && *(_QWORD *)((char *)a2 + v7 + 8) == a4;
}
