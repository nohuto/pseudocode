/*
 * XREFs of sub_18022B8B8 @ 0x18022B8B8
 * Callers:
 *     sub_18022BDC4 @ 0x18022BDC4 (sub_18022BDC4.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 */

__int64 __fastcall sub_18022B8B8(char *a1)
{
  HMODULE Library; // rax
  unsigned __int16 v3; // r8
  HMODULE v4; // rdi
  int v5; // ebx
  unsigned __int16 v6; // r8
  unsigned __int16 v7; // r8
  signed int LastError; // eax
  void *v10; // [rsp+20h] [rbp-18h]
  void *v11; // [rsp+20h] [rbp-18h]
  void *v12; // [rsp+20h] [rbp-18h]

  Library = LoadLibraryExW(L"Oleaccrc.dll", 0LL, 2u);
  v4 = Library;
  if ( Library )
  {
    v5 = sub_180013534(
           Library,
           310LL,
           v3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
           v10,
           a1 + 200);
    if ( v5 >= 0 )
    {
      v5 = sub_180013534(v4, 266LL, v6, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000, v11, a1 + 208);
      if ( v5 >= 0 )
        v5 = sub_180013534(v4, 309LL, v7, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000, v12, a1 + 192);
    }
    FreeLibrary(v4);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)v5;
}
