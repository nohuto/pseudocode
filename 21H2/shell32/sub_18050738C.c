/*
 * XREFs of sub_18050738C @ 0x18050738C
 * Callers:
 *     sub_180507C00 @ 0x180507C00 (sub_180507C00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050738C(__int64 a1)
{
  unsigned int v1; // ebx
  signed int LastError; // eax

  v1 = 0;
  if ( *(_QWORD *)a1 )
  {
    if ( KillTimer(*(HWND *)(a1 + 56), *(_QWORD *)a1) )
    {
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
  }
  return v1;
}
