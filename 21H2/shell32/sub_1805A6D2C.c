/*
 * XREFs of sub_1805A6D2C @ 0x1805A6D2C
 * Callers:
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_1800B2BC0 @ 0x1800B2BC0 (sub_1800B2BC0.c)
 *     sub_1805A726C @ 0x1805A726C (sub_1805A726C.c)
 * Callees:
 *     sub_18000D868 @ 0x18000D868 (sub_18000D868.c)
 *     sub_1800AFAD8 @ 0x1800AFAD8 (sub_1800AFAD8.c)
 *     sub_1800B0548 @ 0x1800B0548 (sub_1800B0548.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805A6D2C(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  int v6; // ebx
  int v7; // edx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rbx
  _DWORD *v11; // rsi
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v15 = 0LL;
  v6 = sub_1800AFAD8((__int64)a1, 0LL, 0LL, &v15, 0LL, 0LL);
  if ( v6 < 0 )
  {
    v7 = 842;
LABEL_3:
    sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v6);
    return (unsigned int)v6;
  }
  if ( v15 != a3 )
  {
    v6 = -2147024809;
    v7 = 843;
    goto LABEL_3;
  }
  v9 = 0LL;
  v10 = 0LL;
  if ( !a1[6] )
    return 0LL;
  v11 = (_DWORD *)(a2 + 16);
  while ( 1 )
  {
    v15 = 0LL;
    v12 = sub_1800B0548(a1, v10, &v15);
    v13 = v12;
    if ( v12 < 0 )
      break;
    if ( !sub_18000D868(v15) )
    {
      if ( v9 >= a3 )
      {
        v6 = -2147483637;
        v7 = 851;
        goto LABEL_3;
      }
      ++v9;
      *((_QWORD *)v11 - 2) = *(_QWORD *)(v14 + 40);
      *((_QWORD *)v11 - 1) = *(_QWORD *)(v14 + 48);
      *v11 = *(_DWORD *)(v14 + 56);
      v11 += 5;
    }
    if ( ++v10 >= a1[6] )
      return 0LL;
  }
  sub_1800D1940((int)retaddr, 848, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v12);
  return v13;
}
