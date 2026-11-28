/*
 * XREFs of sub_1800D3E7C @ 0x1800D3E7C
 * Callers:
 *     sub_180077440 @ 0x180077440 (sub_180077440.c)
 *     sub_1800D3990 @ 0x1800D3990 (sub_1800D3990.c)
 *     sub_1800D3C50 @ 0x1800D3C50 (sub_1800D3C50.c)
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 */

__int64 __fastcall sub_1800D3E7C(HMODULE hModule, unsigned __int16 a2, PWSTR *a3)
{
  HRSRC ResourceW; // rax
  HRSRC v6; // rbp
  HGLOBAL Resource; // rax
  const CHAR *v8; // rdi
  unsigned int v9; // ebp
  __int64 v10; // rcx
  int v11; // ebx
  signed int LastError; // eax

  *a3 = 0LL;
  ResourceW = FindResourceW(hModule, (LPCWSTR)a2, L"UIFILE");
  v6 = ResourceW;
  if ( ResourceW
    && (Resource = LoadResource(hModule, ResourceW)) != 0LL
    && (v8 = (const CHAR *)LockResource(Resource)) != 0LL )
  {
    v9 = SizeofResource(hModule, v6) + 1;
    v11 = sub_180054DC0(v10, 64, v9, a3);
    if ( v11 >= 0 )
      SHAnsiToUnicode(v8, *a3, v9);
  }
  else
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)v11;
}
