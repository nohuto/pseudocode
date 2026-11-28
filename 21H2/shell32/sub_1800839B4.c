/*
 * XREFs of sub_1800839B4 @ 0x1800839B4
 * Callers:
 *     sub_18008306C @ 0x18008306C (sub_18008306C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool sub_1800839B4()
{
  int v0; // ebx
  const WCHAR *FileNameW; // rax
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  v0 = dword_18070265C;
  if ( !dword_18070265C )
  {
    v0 = 2;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) - 1 <= 0x102 )
    {
      FileNameW = PathFindFileNameW(Filename);
      if ( CompareStringOrdinal(FileNameW, -1, L"RuntimeBroker.exe", -1, 1) == 2 )
        v0 = 1;
    }
    dword_18070265C = v0;
  }
  return v0 == 1;
}
