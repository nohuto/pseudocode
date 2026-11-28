/*
 * XREFs of sub_18052F13C @ 0x18052F13C
 * Callers:
 *     sub_18052F36C @ 0x18052F36C (sub_18052F36C.c)
 * Callees:
 *     sub_18028A3A0 @ 0x18028A3A0 (sub_18028A3A0.c)
 */

__int64 __fastcall sub_18052F13C(unsigned int a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // r8
  unsigned int v6; // r11d
  unsigned __int64 v7; // rcx
  unsigned int v8; // eax
  _BYTE *v9; // rdx
  unsigned int v10; // r8d

  v3 = a2;
  if ( sub_18028A3A0(a1, a2, a3) )
  {
    v7 = v3 * a1;
    if ( v7 <= 0xFFFFFFFF )
    {
      v8 = 0;
      if ( (_DWORD)v7 )
      {
        v9 = (_BYTE *)(v5 + 3);
        v10 = v6 + 1;
        do
        {
          if ( v6 )
            break;
          if ( *v9 != 0xFF )
            v6 = v10;
          v8 += v10;
          v9 += 4;
        }
        while ( v8 < (unsigned int)v7 );
      }
    }
  }
  return v6;
}
