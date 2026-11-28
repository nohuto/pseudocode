/*
 * XREFs of sub_18041E800 @ 0x18041E800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18030BE24 @ 0x18030BE24 (sub_18030BE24.c)
 *     sub_18041F4B8 @ 0x18041F4B8 (sub_18041F4B8.c)
 *     sub_18041F794 @ 0x18041F794 (sub_18041F794.c)
 *     sub_18042008C @ 0x18042008C (sub_18042008C.c)
 *     sub_180587348 @ 0x180587348 (sub_180587348.c)
 */

__int64 __fastcall sub_18041E800(__int64 a1, int a2, const wchar_t *a3, __int64 a4, unsigned int a5)
{
  char v5; // di
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // r9
  int v18; // [rsp+30h] [rbp-38h]
  _BYTE v19[8]; // [rsp+40h] [rbp-28h] BYREF

  v5 = 1;
  if ( (qword_180705B40 & 0x10000) != 0 )
    sub_18030BE24(a1, &stru_18064B230, a3, a5);
  v8 = 0;
  if ( a2 != 2 && a5 != -1069588477 )
  {
    if ( a2 == 1 )
    {
      v18 = 2;
      v9 = 0LL;
    }
    else
    {
      v10 = sub_18041F794(a1, a5);
      if ( (unsigned int)sub_18041F4B8(v12, v11, a3) != 8 || v10 + 2147009292 > 1 )
        v5 = 0;
      if ( v10 != -1069600752 && !v5 )
      {
        v18 = 0;
        v16 = v10;
        v9 = 0xFFFFFFFFLL;
        return (unsigned int)sub_18042008C(a1, a3, v9, v16, 0, 0, v18);
      }
      sub_180587348(v10, v13, v14, v15, (__int64)v19);
      v9 = 7LL;
      v18 = 0;
    }
    v16 = 0LL;
    return (unsigned int)sub_18042008C(a1, a3, v9, v16, 0, 0, v18);
  }
  return v8;
}
