/*
 * XREFs of HexStringToDword @ 0x1800B2F10
 * Callers:
 *     ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z @ 0x1800B30D8 (-wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HexStringToDword(_WORD **a1, _DWORD *a2, int a3, __int16 a4)
{
  unsigned int v4; // r10d
  int v6; // edi
  _WORD *v7; // rbx
  int v8; // ecx
  __int16 v9; // cx

  v4 = 0;
  *a2 = 0;
  v6 = 0;
  if ( a3 > 0 )
  {
    v7 = *a1;
    do
    {
      if ( (unsigned __int16)(*v7 - 48) > 9u )
      {
        if ( (unsigned __int16)(*v7 - 65) > 5u )
        {
          if ( (unsigned __int16)(*v7 - 97) > 5u )
            return 0LL;
          v8 = 16 * *a2 - 87;
        }
        else
        {
          v8 = 16 * *a2 - 55;
        }
      }
      else
      {
        v8 = 16 * *a2 - 48;
      }
      ++v6;
      *a2 = v8 + (unsigned __int16)*v7;
      v7 = ++*a1;
    }
    while ( v6 < a3 );
  }
  if ( !a4 )
    return 1LL;
  v9 = *(*a1)++;
  LOBYTE(v4) = v9 == a4;
  return v4;
}
