/*
 * XREFs of sub_180025134 @ 0x180025134
 * Callers:
 *     sub_180024FA0 @ 0x180024FA0 (sub_180024FA0.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800242EC @ 0x1800242EC (sub_1800242EC.c)
 *     sub_180024E80 @ 0x180024E80 (sub_180024E80.c)
 *     sub_18002526C @ 0x18002526C (sub_18002526C.c)
 *     sub_18002533C @ 0x18002533C (sub_18002533C.c)
 *     sub_180026240 @ 0x180026240 (sub_180026240.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043FFDC @ 0x18043FFDC (sub_18043FFDC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180025134(
        __int64 a1,
        int a2,
        DirectUI::Element *a3,
        __int64 a4,
        int (__fastcall ***a5)(_QWORD, void *, __int64 *))
{
  int v8; // r14d
  __int64 v9; // rcx
  int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-28h] BYREF

  v8 = a1;
  if ( (unsigned int)sub_18002526C(a1, a5) )
  {
    v11 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), _BYTE *))(*a5)[3])(a5, v16);
    if ( v11 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a4 + 72LL))(
              a4,
              v16,
              &pvar,
              v14);
      if ( v11 >= 0 )
      {
        v13 = 0LL;
        v11 = sub_180026240(&pvar);
        if ( v11 >= 0 )
          v11 = sub_1800242EC(v8, a2, a3, (int)a5, v13);
        sub_180006170(&v13);
      }
      PropVariantClear(&pvar);
    }
  }
  else if ( (unsigned int)sub_180024E80(v9, a4, a5) )
  {
    return (unsigned int)sub_18043FFDC(v8, a2, (_DWORD)a3, a4, (__int64)a5);
  }
  else
  {
    return (unsigned int)sub_18002533C(v8, a2, (_DWORD)a3, a4, (__int64)a5);
  }
  return (unsigned int)v11;
}
