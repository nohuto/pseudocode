/*
 * XREFs of sub_1800FF898 @ 0x1800FF898
 * Callers:
 *     sub_1800FEF20 @ 0x1800FEF20 (sub_1800FEF20.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_180107EAC @ 0x180107EAC (sub_180107EAC.c)
 */

__int64 __fastcall sub_1800FF898(__int64 a1, const WCHAR *a2)
{
  HANDLE FileW; // rax
  signed int v4; // ebx
  DWORD FileSize; // eax
  HANDLE FileMappingW; // rax
  LPVOID v7; // rax

  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  *(_QWORD *)(a1 + 8) = FileW;
  if ( FileW == (HANDLE)-1LL )
    v4 = sub_1800B4744();
  else
    v4 = 0;
  if ( v4 < 0 )
    goto LABEL_16;
  FileSize = GetFileSize(*(HANDLE *)(a1 + 8), 0LL);
  *(_DWORD *)(a1 + 32) = FileSize;
  v4 = FileSize == -1 ? sub_1800B4744() : 0;
  if ( v4 < 0 )
    goto LABEL_16;
  FileMappingW = CreateFileMappingW(*(HANDLE *)(a1 + 8), 0LL, 2u, 0, *(_DWORD *)(a1 + 32), 0LL);
  *(_QWORD *)(a1 + 16) = FileMappingW;
  if ( !FileMappingW )
  {
    v4 = sub_1800B4744();
    if ( v4 < 0 )
      goto LABEL_16;
  }
  v7 = MapViewOfFile(*(HANDLE *)(a1 + 16), 4u, 0, 0, 0LL);
  *(_QWORD *)(a1 + 24) = v7;
  if ( !v7 )
  {
    v4 = sub_1800B4744();
    if ( v4 >= 0 )
      return (unsigned int)v4;
LABEL_16:
    sub_180107EAC(a1);
    return (unsigned int)v4;
  }
  return 0;
}
