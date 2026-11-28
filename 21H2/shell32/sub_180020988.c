/*
 * XREFs of sub_180020988 @ 0x180020988
 * Callers:
 *     sub_1800BF658 @ 0x1800BF658 (sub_1800BF658.c)
 * Callees:
 *     sub_180012CF0 @ 0x180012CF0 (sub_180012CF0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18044E6B0 @ 0x18044E6B0 (sub_18044E6B0.c)
 */

__int64 __fastcall sub_180020988(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // ebx
  __int64 v8; // r15
  unsigned int v9; // esi
  unsigned int v10; // edi
  unsigned int v11; // [rsp+20h] [rbp-38h] BYREF
  int v12; // [rsp+24h] [rbp-34h] BYREF

  v4 = -1;
  if ( (*(_DWORD *)(a2 + 888) & 0x200) != 0 )
  {
    v8 = a2 + 16;
    v9 = -1;
    if ( (int)sub_180012CF0(a2 + 16, a3, &v12) < 0 )
      return v9;
    v10 = 0;
    if ( v12 <= 0 )
    {
      return v9;
    }
    else
    {
      while ( v4 == -1 )
      {
        if ( (int)sub_18044E6B0(v8, a3, v10, &v11) >= 0 )
        {
          if ( a4 == v11 )
          {
            v4 = a4;
          }
          else if ( !v10 )
          {
            v9 = v11;
          }
        }
        if ( (int)++v10 >= v12 )
        {
          if ( v4 != -1 )
            return v4;
          return v9;
        }
      }
    }
  }
  return v4;
}
