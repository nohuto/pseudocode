/*
 * XREFs of sub_18048770C @ 0x18048770C
 * Callers:
 *     sub_18033866C @ 0x18033866C (sub_18033866C.c)
 *     sub_1804878AC @ 0x1804878AC (sub_1804878AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804875FC @ 0x1804875FC (sub_1804875FC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18048770C(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        __int64 a3,
        unsigned int a4)
{
  const unsigned __int16 *v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, LPVOID *); // rdi
  int v10; // edi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF

  v8 = 0LL;
  pv = 0LL;
  if ( !a3 )
    goto LABEL_4;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a3 + 40LL);
  CoTaskMemFree(0LL);
  v10 = v9(a3, a4, &pv);
  if ( v10 >= 0 )
  {
    v8 = (const unsigned __int16 *)pv;
LABEL_4:
    v10 = sub_1804875FC(a1, a2, v8);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v10;
}
