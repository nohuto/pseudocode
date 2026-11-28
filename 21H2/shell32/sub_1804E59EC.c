/*
 * XREFs of sub_1804E59EC @ 0x1804E59EC
 * Callers:
 *     sub_1804E84C0 @ 0x1804E84C0 (sub_1804E84C0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_1804E59EC(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  unsigned int v6; // r9d
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r11

  v2 = sub_1800981D0(a2, &xmmword_180623560);
  v6 = 0;
  if ( v2
    || sub_1800981D0(v3, &stru_180631D48)
    || sub_1800981D0(v7, dword_180631D38)
    || sub_1800981D0(v8, &stru_18061F440)
    || sub_1800981D0(v9, &stru_180618C18) )
  {
    *v4 = v5;
  }
  else if ( sub_1800981D0(v10, &stru_180634400) )
  {
    *v11 = v12 + 8;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v6;
}
