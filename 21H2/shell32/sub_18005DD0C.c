/*
 * XREFs of sub_18005DD0C @ 0x18005DD0C
 * Callers:
 *     sub_18005DCC0 @ 0x18005DCC0 (sub_18005DCC0.c)
 *     sub_18043F120 @ 0x18043F120 (sub_18043F120.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180031210 @ 0x180031210 (sub_180031210.c)
 *     sub_18005DE6C @ 0x18005DE6C (sub_18005DE6C.c)
 *     sub_18005DF14 @ 0x18005DF14 (sub_18005DF14.c)
 *     sub_1800815A8 @ 0x1800815A8 (sub_1800815A8.c)
 *     sub_18010F3C0 @ 0x18010F3C0 (sub_18010F3C0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18005DD0C(DirectUI::Element *a1)
{
  __int64 v2; // rdx
  int v3; // edi
  __int64 v4; // rcx
  char v5; // al
  __int64 *v6; // rcx
  bool v7; // zf
  __int64 v8; // rax
  int (__fastcall *v9)(__int64 *, __int64, __int64, _QWORD); // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_QWORD *)a1 + 52) && DirectUI::Element::GetLayoutPos(a1) != -3 )
  {
    v12 = 0LL;
    sub_180018090(&v12);
    if ( (int)sub_1800815A8(a1, v2, &v12) < 0 )
      goto LABEL_7;
    sub_18005DF14((char *)a1 + 568, &v12);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v12 + 48LL))(v12, 0x20000000LL, v14) )
      goto LABEL_7;
    v13 = 0LL;
    sub_180018090(&v13);
    if ( (int)sub_18005DE6C(a1, &v13) >= 0 )
    {
      v3 = sub_180031210();
      v5 = sub_18010F3C0(v4, v12, v13, v3 == 0);
      v6 = (__int64 *)*((_QWORD *)a1 + 52);
      v7 = v5 == 0;
      v8 = *v6;
      if ( v7 )
      {
        v9 = *(int (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(v8 + 88);
        v10 = 1LL;
        if ( !v3 )
          v10 = 16LL;
        if ( v9(v6, v12, v10, (unsigned int)v10) < 0 )
          goto LABEL_6;
        v6 = (__int64 *)*((_QWORD *)a1 + 52);
        v8 = *v6;
        v11 = v12;
      }
      else
      {
        v11 = v13;
      }
      (*(void (__fastcall **)(__int64 *, __int64))(v8 + 128))(v6, v11);
    }
LABEL_6:
    sub_180018090(&v13);
LABEL_7:
    sub_180018090(&v12);
  }
}
