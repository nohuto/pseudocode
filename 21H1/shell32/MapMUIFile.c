/*
 * XREFs of MapMUIFile @ 0x69CC444A
 * Callers:
 *     _LoadMUIFileV @ 0x69CC455C (_LoadMUIFileV.c)
 *     _LoadMUILibraryW@12 @ 0x69CC45F6 (_LoadMUILibraryW@12.c)
 * Callees:
 *     <none>
 */

HMODULE __fastcall MapMUIFile(LPCWSTR lpLibFileName, int a2, int a3)
{
  HANDLE FileW; // eax
  void *v4; // esi
  HANDLE FileMappingW; // edi
  unsigned int v6; // esi
  SIZE_T v8; // [esp-4h] [ebp-10h]

  if ( lpLibFileName )
  {
    if ( !a2 )
      return LoadLibraryExW(lpLibFileName, 0, a3 != 0);
    FileW = CreateFileW(lpLibFileName, 0x80000000, 5u, 0, 3u, 0, 0);
    v4 = FileW;
    if ( FileW != (HANDLE)-1 )
    {
      FileMappingW = CreateFileMappingW(FileW, 0, 8u, 0, 0, 0);
      CloseHandle(v4);
      if ( FileMappingW )
      {
        LODWORD(v8) = 0;
        v6 = (unsigned int)MapViewOfFile(FileMappingW, 1u, 0, 0, v8);
        CloseHandle(FileMappingW);
        if ( v6 )
          return (HMODULE)(v6 | 1);
      }
    }
  }
  return 0;
}
