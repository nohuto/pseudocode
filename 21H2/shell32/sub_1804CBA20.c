/*
 * XREFs of sub_1804CBA20 @ 0x1804CBA20
 * Callers:
 *     sub_1804CB930 @ 0x1804CB930 (sub_1804CB930.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804CB9D4 @ 0x1804CB9D4 (sub_1804CB9D4.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1804CBA20(__int64 a1)
{
  int v2; // ebx
  LPVOID v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  v2 = sub_180081AB4(
         *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 208),
         (__int64)&stru_18061F0F8,
         &v8,
         &pv);
  if ( v2 >= 0 )
  {
    v3 = pv;
    v4 = v8;
    v5 = sub_1804CB9D4((DirectUI::Element *)a1);
    v2 = SHInvokeDefaultCommand(v5, v4, v3);
    CoTaskMemFree(pv);
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 + 216) + 36LL);
  sub_1800056F0(&v8);
  return v2 >= 0;
}
