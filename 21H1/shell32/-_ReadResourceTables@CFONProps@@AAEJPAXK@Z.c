/*
 * XREFs of ?_ReadResourceTables@CFONProps@@AAEJPAXK@Z @ 0x69BBCF60
 * Callers:
 *     ?Load@CFONProps@@UAEJPBG@Z @ 0x69BBC010 (-Load@CFONProps@@UAEJPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ReadBytes @ 0x69BBCBCA (_ReadBytes.c)
 *     ?_ReadResourceTableEntry@CFONProps@@AAEJPAXG@Z @ 0x69BBCE32 (-_ReadResourceTableEntry@CFONProps@@AAEJPAXG@Z.c)
 *     _SetFilePointer @ 0x69BBCFF4 (_SetFilePointer.c)
 */

int __thiscall CFONProps::_ReadResourceTables(CFONProps *this, void *StackCookie, LONG lDistanceToMove)
{
  int result; // eax
  int v5; // ecx
  _WORD Buffer[32]; // [esp+Ch] [ebp-48h] BYREF
  unsigned __int16 v7[2]; // [esp+4Ch] [ebp-8h] BYREF

  result = SetFilePointer(StackCookie, lDistanceToMove, (int)this, 0, 0);
  if ( result >= 0 )
  {
    result = ReadBytes(StackCookie, Buffer, 0x40u);
    if ( result >= 0 )
    {
      if ( Buffer[0] == 17742 )
      {
        result = SetFilePointer(StackCookie, lDistanceToMove + Buffer[18], v5, 0, 0);
        if ( result >= 0 )
        {
          result = ReadBytes(StackCookie, v7, 2u);
          if ( result >= 0 )
          {
            do
              result = CFONProps::_ReadResourceTableEntry(this, StackCookie, v7[0]);
            while ( !result );
          }
        }
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return result;
}
