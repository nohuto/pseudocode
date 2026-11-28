/*
 * XREFs of sub_18028A3A0 @ 0x18028A3A0
 * Callers:
 *     sub_18028A5D0 @ 0x18028A5D0 (sub_18028A5D0.c)
 *     sub_18052F13C @ 0x18052F13C (sub_18052F13C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18028A3A0(unsigned int a1, unsigned int a2, __int64 a3)
{
  BOOL v3; // r9d
  unsigned __int64 v4; // r10
  unsigned int v5; // eax
  _BYTE *v6; // rcx

  v3 = 0;
  v4 = a2 * (unsigned __int64)a1;
  if ( v4 <= 0xFFFFFFFF )
  {
    v5 = 0;
    if ( (_DWORD)v4 )
    {
      v6 = (_BYTE *)(a3 + 3);
      do
      {
        if ( v3 )
          break;
        v3 = *v6 != 0;
        ++v5;
        v6 += 4;
      }
      while ( v5 < (unsigned int)v4 );
    }
  }
  return v3;
}
