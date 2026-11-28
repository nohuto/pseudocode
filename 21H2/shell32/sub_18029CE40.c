/*
 * XREFs of sub_18029CE40 @ 0x18029CE40
 * Callers:
 *     sub_1800E82B4 @ 0x1800E82B4 (sub_1800E82B4.c)
 * Callees:
 *     sub_18007FCB4 @ 0x18007FCB4 (sub_18007FCB4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18029C0CC @ 0x18029C0CC (sub_18029C0CC.c)
 *     sub_18029C250 @ 0x18029C250 (sub_18029C250.c)
 *     sub_18029CF90 @ 0x18029CF90 (sub_18029CF90.c)
 *     sub_18029DC78 @ 0x18029DC78 (sub_18029DC78.c)
 */

__int64 __fastcall sub_18029CE40(LPVOID *a1, IUnknown *a2, __int64 a3, _QWORD *a4, char *a5)
{
  char v6; // bl
  __int64 v10; // rcx
  char v11; // di
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // esi
  int v16; // edi
  int v17; // edx
  char v18; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v19[7]; // [rsp+31h] [rbp-57h] BYREF
  IID v20; // [rsp+38h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0;
  *a5 = 0;
  if ( !(unsigned int)sub_18007FCB4((__int64)a2) )
  {
LABEL_12:
    v6 = 1;
LABEL_13:
    *a5 = v6;
    return 0LL;
  }
  if ( (int)sub_18029C250(a1, (__int64)a2, &v20) >= 0 || (int)sub_18029C0CC(a1, a2, &v20) >= 0 )
  {
    v16 = sub_18029CF90((_DWORD)a1, (unsigned int)&v20, a3, (_DWORD)a4, (__int64)a5);
    if ( v16 < 0 )
    {
      v17 = 708;
      goto LABEL_17;
    }
    return 0LL;
  }
  v19[0] = 0;
  v18 = 0;
  v11 = 0;
  v12 = sub_18029DC78(v10, a2, a3, v19);
  v14 = v12;
  if ( v12 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      716,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v12);
    return v14;
  }
  if ( !*a4 )
  {
LABEL_10:
    if ( !v19[0] || v11 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v16 = sub_18029DC78(v13, a2, a4, &v18);
  if ( v16 >= 0 )
  {
    v11 = v18;
    goto LABEL_10;
  }
  v17 = 719;
LABEL_17:
  sub_1800D1940((int)retaddr, v17, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v16);
  return (unsigned int)v16;
}
