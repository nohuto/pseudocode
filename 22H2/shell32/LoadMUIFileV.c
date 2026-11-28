/*
 * XREFs of LoadMUIFileV @ 0x180547230
 * Callers:
 *     LoadMUIFile @ 0x180546E40 (LoadMUIFile.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800C0334 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     GetOSType @ 0x180546D10 (GetOSType.c)
 *     MapMUIFile @ 0x180547040 (MapMUIFile.c)
 *     ValidateMUIFile @ 0x18054718C (ValidateMUIFile.c)
 */

HMODULE LoadMUIFileV(HMODULE a1, size_t *a2, ...)
{
  HMODULE v4; // rbx
  int v5; // ebx
  char OSType; // al
  HMODULE v7; // rax
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-238h] BYREF
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !a1 )
    return 0LL;
  v4 = 0LL;
  if ( (int)StringCchVPrintfW(v8, 0x104uLL, a2, va) >= 0 )
  {
    v5 = GetOSType() & 0x26;
    OSType = GetOSType();
    v7 = MapMUIFile(v8, OSType & 0x38, v5);
    v4 = v7;
    if ( v7 )
    {
      if ( !(unsigned int)ValidateMUIFile(a1, v7) )
      {
        if ( ((unsigned __int8)v4 & 1) != 0 )
          UnmapViewOfFile(v4);
        else
          FreeLibrary(v4);
        return 0LL;
      }
    }
  }
  return v4;
}
