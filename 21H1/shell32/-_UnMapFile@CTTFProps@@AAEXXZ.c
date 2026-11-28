/*
 * XREFs of ?_UnMapFile@CTTFProps@@AAEXXZ @ 0x69BBD491
 * Callers:
 *     ??1CTTFProps@@UAE@XZ @ 0x69BBB877 (--1CTTFProps@@UAE@XZ.c)
 *     ?Load@CTTFProps@@UAEJPBG@Z @ 0x69BBC110 (-Load@CTTFProps@@UAEJPBG@Z.c)
 *     ?_MapFile@CTTFProps@@AAEJPBG@Z @ 0x69BBCAE5 (-_MapFile@CTTFProps@@AAEJPBG@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CTTFProps::_UnMapFile(CTTFProps *this)
{
  if ( *((_DWORD *)this + 3) )
    UnmapViewOfFile(*((LPCVOID *)this + 3));
  if ( *((_DWORD *)this + 2) )
    CloseHandle(*((HANDLE *)this + 2));
  if ( *((_DWORD *)this + 1) != -1 )
    CloseHandle(*((HANDLE *)this + 1));
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = -1;
}
