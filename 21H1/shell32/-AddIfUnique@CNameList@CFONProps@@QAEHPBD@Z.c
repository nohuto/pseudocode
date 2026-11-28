/*
 * XREFs of ?AddIfUnique@CNameList@CFONProps@@QAEHPBD@Z @ 0x69BBBA34
 * Callers:
 *     ?_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z @ 0x69BBCC29 (-_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z.c)
 * Callees:
 *     _DupAnsiToWide @ 0x69BBC6DE (_DupAnsiToWide.c)
 */

int __thiscall CFONProps::CNameList::AddIfUnique(CFONProps::CNameList *this, const char *lpMultiByteStr)
{
  unsigned int v3; // eax
  int v4; // edi
  bool v5; // zf

  if ( lpMultiByteStr && *((_DWORD *)this + 16) < 0x10u && DupAnsiToWide(lpMultiByteStr) >= 0 )
  {
    v3 = *((_DWORD *)this + 16);
    v4 = 0;
    if ( !v3 )
    {
LABEL_7:
      *((_DWORD *)this + 16) = v3 + 1;
      return 1;
    }
    while ( 1 )
    {
      v5 = StrCmpW(*((PCWSTR *)this + v4), *((PCWSTR *)this + v3)) == 0;
      v3 = *((_DWORD *)this + 16);
      if ( v5 )
        break;
      if ( ++v4 >= v3 )
        goto LABEL_7;
    }
    CoTaskMemFree(*((LPVOID *)this + v3));
  }
  return 0;
}
