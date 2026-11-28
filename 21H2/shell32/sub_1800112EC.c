/*
 * XREFs of sub_1800112EC @ 0x1800112EC
 * Callers:
 *     sub_18000538C @ 0x18000538C (sub_18000538C.c)
 *     sub_1800112C0 @ 0x1800112C0 (sub_1800112C0.c)
 *     sub_18021DD6C @ 0x18021DD6C (sub_18021DD6C.c)
 *     sub_1802F38A0 @ 0x1802F38A0 (sub_1802F38A0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHELL32_759 @ 0x1800113D0 (SHELL32_759.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800112EC(int a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  int v4; // eax
  BSTR bstrString; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF

  v2 = 0;
  ppv = 0LL;
  if ( !(unsigned int)SHELL32_759(&ppv) )
  {
    v8 = 0LL;
    if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppv)(ppv, &unk_1806183C8, &v8) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8) )
    {
      bstrString = 0LL;
      v3 = *(_QWORD *)ppv;
      if ( a1 )
        v4 = (*(__int64 (__fastcall **)(void *, BSTR *))(v3 + 96))(ppv, &bstrString);
      else
        v4 = (*(__int64 (__fastcall **)(void *, BSTR *))(v3 + 104))(ppv, &bstrString);
      if ( v4 >= 0 )
      {
        v2 = 1;
        SysFreeString(bstrString);
      }
    }
    sub_1800056F0(&v8);
  }
  sub_1800056F0((__int64 *)&ppv);
  return v2;
}
