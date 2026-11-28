/*
 * XREFs of FsLibRangeTrackIsRangeValid @ 0x1C0293D70
 * Callers:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C00240D8 (NtfsFastIoCheckIfPossibleInternal.c)
 * Callees:
 *     FsLibRangeTrackGetNextEntry @ 0x1C0293600 (FsLibRangeTrackGetNextEntry.c)
 *     FsLibRangeTrackLookupEntry @ 0x1C0293ED8 (FsLibRangeTrackLookupEntry.c)
 */

bool __fastcall FsLibRangeTrackIsRangeValid(unsigned int *a1, __int64 a2, LONGLONG a3)
{
  LONGLONG v3; // rsi
  __int64 v4; // rbx
  char v6; // r8
  ULONG v7; // edx
  bool v8; // r9
  int v9; // edx
  ULONG v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+48h] [rbp-8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+28h] BYREF
  LONGLONG v14; // [rsp+80h] [rbp+30h] BYREF
  bool v15; // [rsp+88h] [rbp+38h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = 0LL;
  v11 = 0;
  v3 = a2 + a3;
  v15 = 0;
  v4 = a2;
  v6 = FsLibRangeTrackLookupEntry(a1, a2, &v15, &v14);
  if ( !v6 )
    return 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = v15;
    if ( !v15 || v4 + v14 >= v3 )
      break;
    if ( FsLibRangeTrackGetNextEntry(a1, &v12, v7, &v13, &v14, &v15)
      || (v11 = 0, FsLibRangeTrackGetNextEntry(a1, &v12, 0xFFFFFFFF, &v13, &v14, &v15)) )
    {
      v9 = v11;
      v6 = 1;
    }
    else
    {
      v9 = -1;
      v6 = 0;
    }
    v7 = v9 + 1;
    v11 = v7;
    if ( !v6 )
    {
      v8 = v15;
      return v6 && v8;
    }
    v4 = v13;
  }
  return v6 && v8;
}
