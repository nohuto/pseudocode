/*
 * XREFs of sub_18042B2C0 @ 0x18042B2C0
 * Callers:
 *     sub_180314DD0 @ 0x180314DD0 (sub_180314DD0.c)
 *     sub_18042AB80 @ 0x18042AB80 (sub_18042AB80.c)
 *     sub_18043AA50 @ 0x18043AA50 (sub_18043AA50.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall sub_18042B2C0(__int16 a1, HDC a2)
{
  int v2; // r9d
  int v4; // eax
  int v5; // edx
  int v6; // eax
  int v7; // ebx
  int v8; // ecx
  unsigned int result; // eax
  DWORD Layout; // ecx

  v2 = 0;
  if ( (a1 & 0xC0) != 0 )
  {
    if ( (a1 & 0xC0) == 0x40 )
    {
      v2 = 1;
    }
    else if ( (a1 & 0xC0) == 0x80 )
    {
      v2 = 2;
    }
  }
  v4 = 32;
  v5 = a1 & 0x30;
  if ( (a1 & 0x30) != 0 )
  {
    if ( v5 == 16 )
    {
      v2 |= 4u;
    }
    else if ( v5 == 32 )
    {
      v2 |= 8u;
    }
  }
  if ( (a1 & 0x400) != 0 && (a1 & 0x10) == 0 && (a1 & 0x20) == 0 )
    v4 = 8208;
  v6 = v2 | v4;
  v7 = v6 | 0x20000;
  v8 = a1 & 0x200;
  if ( !v8 )
    v7 = v6;
  result = v7;
  if ( v8 )
  {
    if ( a2 )
    {
      Layout = GetLayout(a2);
      result = v7;
      if ( Layout != -1 && (Layout & 1) != 0 )
      {
        if ( (v7 & 3) != 0 )
        {
          if ( (v7 & 2) != 0 )
            result = v7 & 0xFFFFFFFD;
        }
        else
        {
          result = v7 | 2;
        }
        if ( (result & 0x20000) != 0 )
          result &= ~0x20000u;
      }
    }
  }
  return result;
}
