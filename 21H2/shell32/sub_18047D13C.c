/*
 * XREFs of sub_18047D13C @ 0x18047D13C
 * Callers:
 *     sub_18047D1D0 @ 0x18047D1D0 (sub_18047D1D0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18047D13C(const WCHAR *a1, _BY_HANDLE_FILE_INFORMATION *a2)
{
  unsigned int v2; // ebx
  HANDLE FileW; // rax
  void *v5; // rdi

  v2 = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
  v5 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)sub_1800B4744();
  }
  else
  {
    if ( !GetFileInformationByHandle(FileW, a2) )
      v2 = sub_1800B4744();
    CloseHandle(v5);
  }
  return v2;
}
