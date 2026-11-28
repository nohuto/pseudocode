/*
 * XREFs of sub_1804B6830 @ 0x1804B6830
 * Callers:
 *     sub_1804B44DC @ 0x1804B44DC (sub_1804B44DC.c)
 *     sub_1804B698C @ 0x1804B698C (sub_1804B698C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B1C88 @ 0x1804B1C88 (sub_1804B1C88.c)
 *     sub_1804B3DDC @ 0x1804B3DDC (sub_1804B3DDC.c)
 *     sub_1804B6590 @ 0x1804B6590 (sub_1804B6590.c)
 *     sub_1804B698C @ 0x1804B698C (sub_1804B698C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804B6830(__int64 *a1, __int64 a2, int a3)
{
  int v6; // ebx
  int v7; // r14d
  BOOL v8; // ecx
  unsigned __int64 v9; // rsi
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  __int16 v12; // [rsp+38h] [rbp-80h]
  __int64 v13[10]; // [rsp+40h] [rbp-78h] BYREF

  memset(v13, 0, 0x48uLL);
  IUnknown_Set((IUnknown **)&v13[7], 0LL);
  v6 = sub_1804B3DDC((__int64)v13, *a1, a2, a1[1], a3);
  if ( v6 >= 0 )
  {
    *a1 = (__int64)v13;
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1[1] + 160LL))(a1[1]);
    pv = 0LL;
    v12 = 31;
    v8 = a2 && *(_DWORD *)(a2 + 8) == 5;
    if ( !v6 )
    {
      v9 = (unsigned __int64)&pv & -(__int64)v8;
      v6 = sub_1804B6590((_QWORD **)a1, v9);
      if ( !v6 && !v7 )
        v6 = sub_1804B698C(a1, a2, v9);
    }
    *a1 = *(_QWORD *)*a1;
    CoTaskMemFree(pv);
  }
  sub_1804B1C88(v13);
  return (unsigned int)v6;
}
