/*
 * XREFs of sub_18023AE60 @ 0x18023AE60
 * Callers:
 *     sub_18023AA08 @ 0x18023AA08 (sub_18023AA08.c)
 * Callees:
 *     sub_180236F88 @ 0x180236F88 (sub_180236F88.c)
 *     sub_180237FF8 @ 0x180237FF8 (sub_180237FF8.c)
 *     sub_180238198 @ 0x180238198 (sub_180238198.c)
 */

__int64 __fastcall sub_18023AE60(char *pData)
{
  int v1; // ebx
  HANDLE *v3; // rsi

  v1 = 0;
  if ( !*((_QWORD *)pData + 9) )
  {
    v1 = sub_180238198((__int64)pData, (_QWORD *)pData + 9);
    if ( v1 < 0 )
      goto LABEL_16;
  }
  if ( !*((_QWORD *)pData + 10) )
    v1 = sub_180238198((__int64)pData, (_QWORD *)pData + 10);
  if ( v1 < 0 )
    goto LABEL_16;
  if ( !*((_QWORD *)pData + 8) )
    v1 = sub_180238198((__int64)pData, (_QWORD *)pData + 8);
  if ( v1 < 0 )
    goto LABEL_16;
  _InterlockedIncrement((volatile signed __int32 *)pData);
  v3 = (HANDLE *)(pData + 88);
  if ( !SHCreateThreadWithHandle(sub_18023B0D0, pData, 0x10u, 0LL, (HANDLE *)pData + 11) )
  {
    sub_180236F88((volatile signed __int32 *)pData);
LABEL_12:
    v1 = -2147467259;
LABEL_16:
    sub_180237FF8(pData);
    return (unsigned int)v1;
  }
  if ( WaitForSingleObject(*((HANDLE *)pData + 8), 0xFFFFFFFF) )
    goto LABEL_12;
  v1 = *((_DWORD *)pData + 26);
  if ( v1 < 0 )
  {
    CloseHandle(*v3);
    *v3 = 0LL;
    goto LABEL_16;
  }
  return (unsigned int)v1;
}
