/*
 * XREFs of sub_18042118C @ 0x18042118C
 * Callers:
 *     sub_18002FF30 @ 0x18002FF30 (sub_18002FF30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180420E74 @ 0x180420E74 (sub_180420E74.c)
 *     sub_180421EC8 @ 0x180421EC8 (sub_180421EC8.c)
 */

__int64 __fastcall sub_18042118C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _DWORD *v6; // r8
  unsigned int v7; // eax
  BYTE *v8; // r10
  CHAR *v9; // r10

  *a3 = 0LL;
  v4 = -2147221398;
  if ( *(_WORD *)a1 == 71 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v5 + 4) == -1 )
    {
      v6 = *(_DWORD **)(v5 + 8);
      if ( (unsigned int)(*(_DWORD *)v5 - 4) > 4 )
      {
        v7 = *(_DWORD *)v5 - 8;
        v8 = (BYTE *)(v6 + 1);
        if ( *v6 == 3 )
        {
          return (unsigned int)sub_180420E74(v8, v7, a2, a3);
        }
        else if ( *v6 == 8 && *(_DWORD *)v8 == 40 && sub_180421EC8(v6 + 1, v7) && (unsigned int)PathAddBackslashA(v9) )
        {
          return 0;
        }
      }
    }
  }
  return v4;
}
