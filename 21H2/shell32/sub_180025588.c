/*
 * XREFs of sub_180025588 @ 0x180025588
 * Callers:
 *     sub_1800242EC @ 0x1800242EC (sub_1800242EC.c)
 *     sub_18002533C @ 0x18002533C (sub_18002533C.c)
 *     sub_18043FFDC @ 0x18043FFDC (sub_18043FFDC.c)
 * Callees:
 *     sub_180025678 @ 0x180025678 (sub_180025678.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180025588(
        struct DirectUI::Element *a1,
        DirectUI::DUIXmlParser *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v6; // ebx
  int (__fastcall *v7)(__int64, LPVOID *); // rbx
  __int64 v8; // rcx
  struct DirectUI::Element *v10; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  v6 = DirectUI::DUIXmlParser::CreateElement(a2, a3, 0LL, a1, 0LL, &v10);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    v7 = *(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a4 + 32LL);
    CoTaskMemFree(0LL);
    if ( v7(a4, &pv) >= 0 )
      DirectUI::Element::SetID(v10, (const unsigned __int16 *)pv);
    v6 = sub_180025678(v8, v10, a4);
    if ( v6 < 0 )
      DirectUI::Element::Destroy(v10, 1);
    else
      *a5 = v10;
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
