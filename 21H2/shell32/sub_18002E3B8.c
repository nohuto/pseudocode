/*
 * XREFs of sub_18002E3B8 @ 0x18002E3B8
 * Callers:
 *     sub_180015F70 @ 0x180015F70 (sub_180015F70.c)
 *     sub_18002B804 @ 0x18002B804 (sub_18002B804.c)
 *     sub_18002DBD0 @ 0x18002DBD0 (sub_18002DBD0.c)
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180017838 @ 0x180017838 (sub_180017838.c)
 *     sub_18002667C @ 0x18002667C (sub_18002667C.c)
 *     sub_18002E558 @ 0x18002E558 (sub_18002E558.c)
 *     sub_18002E604 @ 0x18002E604 (sub_18002E604.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002E3B8(__int64 (__fastcall ***a1)(_QWORD, const IID *, void **), void **a2)
{
  int v4; // ebx
  int v5; // eax
  PROPVARIANT *p_pvar; // rcx
  PROPVARIANT *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  _DWORD v11[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v12; // [rsp+40h] [rbp-19h] BYREF
  int v13; // [rsp+50h] [rbp-9h]
  __int64 v14; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT v16; // [rsp+80h] [rbp+27h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a2 = 0LL;
  v14 = 0LL;
  v4 = sub_18002E604((unsigned int)&v14, (_DWORD)a1, 0, (unsigned int)&unk_180620DB0, 3);
  if ( v4 >= 0 )
  {
    v12 = xmmword_1806266A0;
    v13 = 14;
    if ( (int)sub_18002E558(&v14, &v12, v11) < 0 || (unsigned int)(v11[0] - 1) > 1 )
    {
      v16.vt = 0;
      v12 = xmmword_180626688;
      v13 = 10;
      v4 = sub_18002667C(&v14, (__int64)&v12, &v16);
      v8 = &v16;
      if ( v4 >= 0 )
      {
        v9 = sub_180017838(&v16, a2);
        v4 = v9;
        if ( v9 >= 0 )
        {
          p_pvar = &v16;
          goto LABEL_7;
        }
        sub_1800D1940(retaddr, 88LL, "Shell\\inc\\TaskbarPinHelper.h", (unsigned int)v9);
        v8 = &v16;
      }
    }
    else
    {
      pvar.vt = 0;
      v12 = xmmword_180626328;
      v13 = 32;
      if ( (int)sub_18002667C(&v14, (__int64)&v12, &pvar) >= 0 )
      {
        v5 = sub_180017838(&pvar, a2);
        v4 = v5;
        if ( v5 >= 0 )
          goto LABEL_6;
        v10 = 76LL;
      }
      else
      {
        v5 = (**a1)(a1, &riid, a2);
        v4 = v5;
        if ( v5 >= 0 )
        {
LABEL_6:
          p_pvar = &pvar;
LABEL_7:
          PropVariantClear(p_pvar);
          v4 = 0;
          goto LABEL_8;
        }
        v10 = 81LL;
      }
      sub_1800D1940(retaddr, v10, "Shell\\inc\\TaskbarPinHelper.h", (unsigned int)v5);
      v8 = &pvar;
    }
    PropVariantClear(v8);
  }
LABEL_8:
  sub_18001757C(&v14);
  return (unsigned int)v4;
}
