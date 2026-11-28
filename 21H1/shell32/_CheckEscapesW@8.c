/*
 * XREFs of _CheckEscapesW@8 @ 0x69A7D570
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

int __userpurge CheckEscapesW@<eax>(va_list a1@<edi>, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int16 *v4; // ecx
  int result; // eax
  unsigned __int16 v6; // dx
  int v7; // ecx
  unsigned int v8; // [esp+0h] [ebp-8h]
  HLOCAL hMem; // [esp+4h] [ebp-4h] BYREF

  v4 = a2;
  result = *a2;
  if ( (_WORD)result )
  {
    v6 = *a2;
    while ( v6 != 32 && v6 != 34 && v6 != 44 && v6 != 59 && v6 != 94 )
    {
      result = *++v4;
      v6 = result;
      if ( !(_WORD)result )
        return result;
    }
    v7 = wcslen(a2);
    result = v7 + 2;
    if ( a3 >= v7 + 2 )
    {
      result = _AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, a3, &hMem);
      if ( result >= 0 )
      {
        StringCchCopyW(a3, (char *)hMem, a2, v8, (const unsigned __int16 *)hMem);
        StringCchPrintfW(a1, a2, a3, L"\"%s\"", hMem);
        return (int)LocalFree(hMem);
      }
    }
  }
  return result;
}
