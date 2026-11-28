/*
 * XREFs of sub_18038ACB0 @ 0x18038ACB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18038BCE8 @ 0x18038BCE8 (sub_18038BCE8.c)
 */

__int64 __fastcall sub_18038ACB0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // rbx
  unsigned int v9; // edi
  int v10; // eax

  v4 = 0LL;
  v9 = 1;
  if ( a2 && (*(_BYTE *)(a1 + 24) & 0x20) != 0 )
  {
    v9 = 0;
    while ( a2 != (_DWORD)v4 )
    {
      v10 = sub_18038BCE8(a1, a3 + 8 * v4);
      v9 = v10;
      if ( v10 )
      {
        if ( v10 < 0 )
        {
          while ( (_DWORD)v4 )
          {
            LODWORD(v4) = v4 - 1;
            CoTaskMemFree(*(LPVOID *)(a3 + 8LL * (unsigned int)v4));
          }
        }
        break;
      }
      v4 = (unsigned int)(v4 + 1);
    }
  }
  if ( a4 )
    *a4 = v4;
  return v9;
}
