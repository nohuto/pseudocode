/*
 * XREFs of sub_180588100 @ 0x180588100
 * Callers:
 *     sub_1805885C0 @ 0x1805885C0 (sub_1805885C0.c)
 * Callees:
 *     ReadFile @ 0x180115858 (ReadFile.c)
 */

__int64 __fastcall sub_180588100(HANDLE hFile)
{
  unsigned int v2; // ebx
  unsigned __int16 Buffer; // [rsp+58h] [rbp+28h] BYREF
  DWORD NumberOfBytesRead; // [rsp+60h] [rbp+30h] BYREF

  v2 = -1;
  if ( ReadFile(hFile, &Buffer, 2u, &NumberOfBytesRead, 0LL)
    && NumberOfBytesRead == 2
    && !Buffer
    && ReadFile(hFile, &Buffer, 2u, &NumberOfBytesRead, 0LL)
    && NumberOfBytesRead == 2
    && Buffer == 1
    && ReadFile(hFile, &Buffer, 2u, &NumberOfBytesRead, 0LL)
    && NumberOfBytesRead == 2 )
  {
    return Buffer;
  }
  return v2;
}
