/*
 * XREFs of sub_180415A68 @ 0x180415A68
 * Callers:
 *     sub_180415C10 @ 0x180415C10 (sub_180415C10.c)
 * Callees:
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180205764 @ 0x180205764 (sub_180205764.c)
 *     sub_18020E4AC @ 0x18020E4AC (sub_18020E4AC.c)
 *     sub_18041515C @ 0x18041515C (sub_18041515C.c)
 *     sub_180415208 @ 0x180415208 (sub_180415208.c)
 *     sub_1804163D0 @ 0x1804163D0 (sub_1804163D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180415A68(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        int a2,
        _DWORD *a3,
        _QWORD *a4,
        int *a5)
{
  int v8; // esi
  __int16 v9; // r9
  int v10; // r9d
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-30h]
  int v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  ULONGLONG v16; // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  *a5 = 0;
  v15 = 0LL;
  v8 = sub_18020E4AC((__int64)&v15, a1, 0x400u);
  if ( v8 >= 0 )
  {
    v16 = 0LL;
    v14 = 0;
    v12 = xmmword_180677A18;
    v13 = 110;
    if ( (int)sub_180415208(&v15, &v12, &v16) >= 0 )
    {
      if ( (v16 & 0x100) == 0 || a2 == 6 )
      {
        if ( (unsigned __int8)sub_1804163D0((unsigned int)v16, 0LL) )
        {
          *a3 = 6;
        }
        else if ( (v9 & 1) != 0 || (v9 & 2) != 0 || (v9 & 0x80u) != 0 || (v9 & 0x200) != 0 || (v9 & 0x400) != 0 )
        {
          *a3 = 5;
        }
      }
      else
      {
        *a3 = 4;
      }
    }
    v12 = xmmword_180677A30;
    v13 = 109;
    if ( (int)sub_180205764(&v15, &v12, (ULONG *)&v14) >= 0
      || (v12 = xmmword_180677A30, v13 = 109, (int)sub_18041515C(&v15, &v12, &v14) >= 0) )
    {
      if ( (unsigned __int8)sub_1804163D0(0LL, (unsigned int)v14) )
      {
        *a3 = 6;
      }
      else if ( v10 < 0 )
      {
        *a3 = 5;
      }
    }
    else
    {
      v10 = v14;
    }
    *a4 = v16;
    *a5 = v10;
  }
  sub_180020794(&v15);
  return (unsigned int)v8;
}
