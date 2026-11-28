/*
 * XREFs of sub_1805A2018 @ 0x1805A2018
 * Callers:
 *     sub_18059E49C @ 0x18059E49C (sub_18059E49C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800663B8 @ 0x1800663B8 (sub_1800663B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804A7874 @ 0x1804A7874 (sub_1804A7874.c)
 *     sub_1804A84AC @ 0x1804A84AC (sub_1804A84AC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1805A2018(__int64 a1, __int64 a2, __int64 a3, HBITMAP *a4)
{
  HRESULT v7; // eax
  __int64 v8; // r8
  unsigned int v9; // edi
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rbx
  int v14; // edx
  __int64 v15; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  *a4 = 0LL;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v7 = CoCreateInstance(&stru_180620788, 0LL, 1u, &stru_180620798, &ppv);
  v9 = v7;
  if ( v7 < 0 )
  {
    sub_1800D1940((int)retaddr, 371, (int)"shell\\shell32\\banners\\datamodel.cpp", v7);
    goto LABEL_15;
  }
  v18 = 0LL;
  v10 = sub_1800663B8(ppv, a2, v8, &v18);
  v9 = v10;
  if ( v10 >= 0 )
  {
    v19 = 0LL;
    v11 = sub_1804A84AC(ppv, v18, a3, 0LL, &v19);
    v9 = v11;
    v13 = v19;
    if ( v11 >= 0 )
    {
      v11 = sub_1804A7874(ppv, v19, a4, v12);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v9 = 0;
LABEL_11:
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        goto LABEL_13;
      }
      v14 = 379;
    }
    else
    {
      v14 = 377;
    }
    sub_1800D1940((int)retaddr, v14, (int)"shell\\shell32\\banners\\datamodel.cpp", v11);
    goto LABEL_11;
  }
  sub_1800D1940((int)retaddr, 374, (int)"shell\\shell32\\banners\\datamodel.cpp", v10);
LABEL_13:
  v15 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
LABEL_15:
  sub_18001757C((__int64 *)&ppv);
  return v9;
}
