/*
 * XREFs of sub_1805A3900 @ 0x1805A3900
 * Callers:
 *     sub_1805A4964 @ 0x1805A4964 (sub_1805A4964.c)
 * Callees:
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1805A01EC @ 0x1805A01EC (sub_1805A01EC.c)
 *     sub_1805A0904 @ 0x1805A0904 (sub_1805A0904.c)
 *     sub_1805A1744 @ 0x1805A1744 (sub_1805A1744.c)
 *     sub_1805A3AE8 @ 0x1805A3AE8 (sub_1805A3AE8.c)
 *     sub_1805A4178 @ 0x1805A4178 (sub_1805A4178.c)
 *     sub_1805A42DC @ 0x1805A42DC (sub_1805A42DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805A3900(__int64 a1, unsigned int a2, __int64 a3, const WCHAR *a4)
{
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // edx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // [rsp+20h] [rbp-60h] BYREF
  LPVOID v22; // [rsp+28h] [rbp-58h] BYREF
  __int128 v23; // [rsp+30h] [rbp-50h]
  __time64_t v24; // [rsp+40h] [rbp-40h]
  int v25; // [rsp+48h] [rbp-38h]
  __int128 v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]

  v8 = sub_1805A42DC();
  if ( v8 < 0 )
    sub_180121B74((int)retaddr, 1254, (int)"shell\\shell32\\banners\\datamodel.cpp", v8);
  v9 = sub_1805A1744(a1, a2, a4);
  v10 = v9;
  if ( !v9 )
  {
    v22 = 0LL;
    v23 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v21 = a2;
    v17 = sub_1800C69B8((LPVOID *)&v26, a3, 0xFFFFFFFFFFFFFFFFuLL);
    v16 = v17;
    if ( v17 >= 0 )
    {
      v24 = time64(0LL);
      v25 = 0;
      LOBYTE(v19) = 1;
      sub_1805A4178(&unk_180704698, v19, 0LL);
      v17 = sub_1800C69B8(&v22, (__int64)a4, 0xFFFFFFFFFFFFFFFFuLL);
      v16 = v17;
      if ( v17 >= 0 )
      {
        v17 = sub_1805A3AE8(v20, &v21, 0LL);
        v16 = v17;
        if ( v17 >= 0 )
        {
          v17 = sub_1805A01EC((_QWORD *)(a1 + 16), (__int64)&v21);
          v16 = v17;
          if ( v17 >= 0 )
          {
            sub_1805A0904((__int64)&v21);
            return 0LL;
          }
          v18 = 1275;
        }
        else
        {
          v18 = 1274;
        }
      }
      else
      {
        v18 = 1272;
      }
    }
    else
    {
      v18 = 1267;
    }
    sub_1800D1940((int)retaddr, v18, (int)"shell\\shell32\\banners\\datamodel.cpp", v17);
    sub_1805A0904((__int64)&v21);
    return v16;
  }
  v11 = sub_1800C69B8((LPVOID *)(v9 + 48), a3, 0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11;
  if ( v11 < 0 )
  {
    sub_1800D1940((int)retaddr, 1259, (int)"shell\\shell32\\banners\\datamodel.cpp", v11);
    return v12;
  }
  *(_QWORD *)(v10 + 32) = time64(0LL);
  v15 = sub_1805A3AE8(v14, v10, 0LL);
  v16 = v15;
  if ( v15 < 0 )
  {
    sub_1800D1940((int)retaddr, 1261, (int)"shell\\shell32\\banners\\datamodel.cpp", v15);
    return v16;
  }
  return 0LL;
}
