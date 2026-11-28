/*
 * XREFs of sub_180134020 @ 0x180134020
 * Callers:
 *     sub_1801330E4 @ 0x1801330E4 (sub_1801330E4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800BF958 @ 0x1800BF958 (sub_1800BF958.c)
 *     sub_1800C5498 @ 0x1800C5498 (sub_1800C5498.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180134020(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v6; // rbx
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(__int64, const IID *, __int64 *); // rbx
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edx
  __int64 v17; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a2;
  v6 = 5 * a2;
  v7 = sub_1800BF958(*(_QWORD *)a1, *(_DWORD *)(**(_QWORD **)(a1 + 8) + 20 * a2 + 16));
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 88LL))(
         a3,
         v7,
         *(unsigned int *)(**(_QWORD **)(a1 + 8) + 4 * v6 + 16));
  v9 = v8;
  if ( v8 >= 0 )
  {
    v17 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a3 + 112LL);
    sub_18001757C(&v17);
    v11 = v10(a3, &stru_1806226F8, &v17);
    v12 = v11;
    if ( v11 < 0 )
      sub_180121B74((int)retaddr, 4175, (int)"shell\\shell32\\listviewhost.cpp", v11);
    v13 = *(_QWORD *)a1;
    if ( v12 < 0 )
    {
      v14 = sub_1800C5498(v13, v4, 0LL);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 4182;
        goto LABEL_10;
      }
    }
    else
    {
      v14 = sub_1800C5498(v13, v4, v17);
      v9 = v14;
      if ( v14 < 0 )
      {
        v15 = 4177;
LABEL_10:
        sub_1800D1940((int)retaddr, v15, (int)"shell\\shell32\\listviewhost.cpp", v14);
LABEL_12:
        sub_18001757C(&v17);
        return v9;
      }
    }
    v9 = 0;
    goto LABEL_12;
  }
  sub_1800D1940((int)retaddr, 4173, (int)"shell\\shell32\\listviewhost.cpp", v8);
  return v9;
}
