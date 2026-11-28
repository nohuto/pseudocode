/*
 * XREFs of sub_1800FEE44 @ 0x1800FEE44
 * Callers:
 *     sub_1800FEF20 @ 0x1800FEF20 (sub_1800FEF20.c)
 * Callees:
 *     sub_1800FF3B4 @ 0x1800FF3B4 (sub_1800FF3B4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FEE44(__int64 a1)
{
  unsigned int v1; // ebx
  signed int v3; // ecx
  __int16 v4; // cx
  unsigned int v5; // ebx
  __int16 v6; // ax
  bool v8; // zf
  _WORD v9[16]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v10; // [rsp+50h] [rbp-58h]
  __int16 v11; // [rsp+58h] [rbp-50h]

  v1 = *(_DWORD *)(a1 + 56);
  if ( v1 > 0x60 )
    return (unsigned int)-2147467259;
  v3 = sub_1800FF3B4(a1, *(unsigned int *)(a1 + 52), 0LL, v1, v9);
  if ( v3 >= 0 )
  {
    v4 = HIBYTE(v9[0]) | (LOBYTE(v9[0]) << 8);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v5 = v1 - 86;
      }
      else if ( v4 == 2 )
      {
        v5 = v1 - 96;
      }
      else
      {
        v8 = v4 == 3;
        v3 = -2147467259;
        if ( !v8 )
        {
LABEL_7:
          if ( v3 >= 0 )
          {
            v6 = v11;
            *(_QWORD *)(a1 + 66) = v10;
            *(_WORD *)(a1 + 74) = v6;
            *(_WORD *)(a1 + 64) = HIBYTE(v9[4]);
          }
          return (unsigned int)v3;
        }
        v5 = v1 - 96;
      }
    }
    else
    {
      v5 = v1 - 78;
    }
    v3 = v5 != 0 ? 0x80004005 : 0;
    goto LABEL_7;
  }
  return (unsigned int)v3;
}
