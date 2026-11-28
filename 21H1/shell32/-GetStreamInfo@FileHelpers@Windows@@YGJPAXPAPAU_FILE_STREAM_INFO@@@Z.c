/*
 * XREFs of ?GetStreamInfo@FileHelpers@Windows@@YGJPAXPAPAU_FILE_STREAM_INFO@@@Z @ 0x69AACD95
 * Callers:
 *     Windows::FileHelpers::ForEachStreamInfo__lambda_cdce19f3fead35780f83ca403c267352___ @ 0x699903CF (Windows--FileHelpers--ForEachStreamInfo__lambda_cdce19f3fead35780f83ca403c267352___.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::FileHelpers::GetStreamInfo(void *a1, _DWORD *a2)
{
  DWORD v2; // ebx
  HLOCAL v3; // esi
  HLOCAL v4; // edi
  int result; // eax
  bool v6; // sf
  int v7; // eax
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  UINT v9; // [esp+0h] [ebp-18h]
  int v12; // [esp+14h] [ebp-4h]

  v2 = 1056;
  LODWORD(v8) = 1056;
  v3 = 0;
  v12 = 1024;
  *a2 = 0;
  v4 = LocalAlloc(0x40u, v8);
  if ( v4 )
  {
    while ( !GetFileInformationByHandleEx(a1, FileStreamInfo, v4, v2) )
    {
      result = GetLastError();
      v6 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v6 = result < 0;
      }
      if ( !v6 )
      {
        result = -2147467259;
        goto LABEL_12;
      }
      if ( result == -2147024662 )
      {
        v2 += v12;
        v4 = LocalReAlloc(v4, v2 | 0x4200000000LL, v9);
        v7 = v4 != 0 ? 0x7FF8FFF2 : 0;
        v6 = v7 - 2147024882 < 0;
        result = v7 - 2147024882;
        v12 *= 2;
        if ( !v6 )
          continue;
      }
      goto LABEL_12;
    }
    result = 0;
    v3 = v4;
  }
  else
  {
    result = -2147024882;
  }
LABEL_12:
  *a2 = v3;
  return result;
}
