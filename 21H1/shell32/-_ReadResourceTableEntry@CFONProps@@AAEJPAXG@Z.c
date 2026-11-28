/*
 * XREFs of ?_ReadResourceTableEntry@CFONProps@@AAEJPAXG@Z @ 0x69BBCE32
 * Callers:
 *     ?_ReadResourceTables@CFONProps@@AAEJPAXK@Z @ 0x69BBCF60 (-_ReadResourceTables@CFONProps@@AAEJPAXK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ReadBytes @ 0x69BBCBCA (_ReadBytes.c)
 *     ?_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z @ 0x69BBCC29 (-_ReadFontDirEntry@CFONProps@@AAEJPAXKK@Z.c)
 *     _SetFilePointer @ 0x69BBCFF4 (_SetFilePointer.c)
 */

int __thiscall CFONProps::_ReadResourceTableEntry(CFONProps *this, void *StackCookie, unsigned __int16 a3)
{
  int result; // eax
  LONG v4; // ebx
  __int16 v5; // di
  int v6; // edi
  bool v7; // sf
  int v8; // ecx
  int v10; // [esp+8h] [ebp-24h] BYREF
  unsigned int v11; // [esp+Ch] [ebp-20h]
  _WORD v12[6]; // [esp+10h] [ebp-1Ch] BYREF
  _BYTE v13[4]; // [esp+1Ch] [ebp-10h] BYREF
  __int16 Buffer; // [esp+20h] [ebp-Ch] BYREF
  unsigned __int16 v15; // [esp+24h] [ebp-8h] BYREF

  result = ReadBytes(StackCookie, &Buffer, 2u);
  if ( result >= 0 )
  {
    if ( Buffer )
    {
      result = ReadBytes(StackCookie, &v15, 2u);
      if ( result >= 0 )
      {
        if ( v15 )
        {
          result = ReadBytes(StackCookie, v13, 4u);
          if ( result >= 0 )
          {
            v4 = 0;
            v11 = 0;
            v5 = 0;
            if ( v15 )
            {
              while ( result >= 0 )
              {
                result = ReadBytes(StackCookie, v12, 0xCu);
                if ( result >= 0 && !v5 )
                {
                  v4 = v12[0] << a3;
                  v11 = v12[1] << a3;
                }
                if ( (unsigned __int16)++v5 >= v15 )
                  goto LABEL_14;
              }
            }
            else
            {
LABEL_14:
              if ( result >= 0 && Buffer == -32761 )
              {
                if ( SetFilePointer(StackCookie, 0, 32775, 1u, (int)&v10) >= 0 )
                  v6 = v10;
                else
                  v6 = 0;
                result = GetLastError();
                v7 = result < 0;
                if ( result > 0 )
                {
                  result = (unsigned __int16)result | 0x80070000;
                  v7 = result < 0;
                }
                if ( !v7 )
                {
                  result = CFONProps::_ReadFontDirEntry(this, v6, StackCookie, v4, v11);
                  if ( result >= 0 )
                    return SetFilePointer(StackCookie, v6, v8, 0, 0);
                }
              }
            }
          }
        }
        else
        {
          return -2147467259;
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return result;
}
