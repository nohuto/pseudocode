/*
 * XREFs of ?_ModifyCreateFileParameters@CFSTransfer@@AAEJKPAK0@Z @ 0x69C1947C
 * Callers:
 *     ?_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C194E9 (-_OpenFileWithRetry@CFSTransfer@@AAEJPBGKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CFSTransfer::_ModifyCreateFileParameters(
        CFSTransfer *this,
        int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned int v4; // ecx

  if ( a2 )
  {
    if ( a2 > 0 )
      v4 = (unsigned __int16)a2 | 0x80070000;
    else
      v4 = a2;
  }
  else
  {
    v4 = -2147467259;
  }
  if ( a2 != 5 )
  {
    if ( a2 == 32 )
    {
      if ( *a4 == 1 )
      {
        *a4 = 7;
        return 1;
      }
    }
    else if ( a2 != 65 && ((unsigned int)a2 <= 0xDB || (unsigned int)a2 > 0xDD && a2 != 1920) )
    {
      return v4;
    }
  }
  if ( *a3 != 0x80000000 )
  {
    *a3 = 0x80000000;
    return 1;
  }
  return v4;
}
