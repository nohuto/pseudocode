/*
 * XREFs of sub_1802B6A28 @ 0x1802B6A28
 * Callers:
 *     sub_1802B76D0 @ 0x1802B76D0 (sub_1802B76D0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_1802B6A28(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r11

  if ( sub_1800981D0(a2, &stru_18061F420) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, &xmmword_180629900)
      || sub_1800981D0(v6, &xmmword_180616CA0)
      || sub_1800981D0(v10, &xmmword_18061F430) )
    {
      *v7 = v9;
    }
    else if ( sub_1800981D0(v11, &xmmword_180635660) )
    {
      *v12 = v13 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
