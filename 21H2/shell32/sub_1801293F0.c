/*
 * XREFs of sub_1801293F0 @ 0x1801293F0
 * Callers:
 *     sub_180083370 @ 0x180083370 (sub_180083370.c)
 *     sub_180096EEC @ 0x180096EEC (sub_180096EEC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_1801293F0()
{
  int v0; // ebx
  const WCHAR *FileNameW; // rax
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = dword_180702668;
  if ( !dword_180702668 )
  {
    v0 = 2;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) - 1 <= 0x102 )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"WUDFHost.exe", -1, 1) == 2 )
        v0 = 1;
    }
    dword_180702668 = v0;
  }
  return v0 == 1;
}
