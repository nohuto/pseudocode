/*
 * XREFs of _LoadMUIFileV @ 0x69CC455C
 * Callers:
 *     LoadMUIFile @ 0x69CC42B6 (LoadMUIFile.c)
 * Callees:
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x69906EBD (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     GetOSType @ 0x69CC41AA (GetOSType.c)
 *     MapMUIFile @ 0x69CC444A (MapMUIFile.c)
 *     ValidateMUIFile @ 0x69CC44F2 (ValidateMUIFile.c)
 */

HMODULE __usercall LoadMUIFileV@<eax>(const unsigned __int16 *a1@<ebx>, HMODULE a2, unsigned __int16 *a3, ...)
{
  HMODULE v4; // ebx
  int v5; // esi
  char OSType; // al
  HMODULE v7; // eax
  char *v9; // [esp+0h] [ebp-210h]
  WCHAR LibFileName[260]; // [esp+4h] [ebp-20Ch] BYREF
  va_list va; // [esp+220h] [ebp+10h] BYREF

  va_start(va, a3);
  if ( !a2 )
    return 0;
  v4 = 0;
  if ( StringCchVPrintfW(a3, (unsigned int)va, a1, v9) >= 0 )
  {
    v5 = GetOSType() & 0x26;
    OSType = GetOSType();
    v7 = MapMUIFile(LibFileName, OSType & 0x38, v5);
    v4 = v7;
    if ( v7 )
    {
      if ( !ValidateMUIFile(a2, v7) )
      {
        if ( ((unsigned __int8)v4 & 1) != 0 )
          UnmapViewOfFile(v4);
        else
          FreeLibrary(v4);
        return 0;
      }
    }
  }
  return v4;
}
