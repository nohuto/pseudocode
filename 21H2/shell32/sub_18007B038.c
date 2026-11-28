/*
 * XREFs of sub_18007B038 @ 0x18007B038
 * Callers:
 *     sub_18007AF3C @ 0x18007AF3C (sub_18007AF3C.c)
 * Callees:
 *     sub_18007B0CC @ 0x18007B0CC (sub_18007B0CC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007B038(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  int v7; // ebx
  int v8; // ebx
  __m128i si128; // [rsp+20h] [rbp-28h] BYREF

  result = sub_18007B0CC();
  si128 = _mm_load_si128((const __m128i *)&xmmword_180630D30);
  v7 = a3 - 5;
  if ( !v7 )
    return (*(__int64 (__fastcall **)(_QWORD, __m128i *))(**(_QWORD **)(a1 + 912) + 1048LL))(
             *(_QWORD *)(a1 + 912),
             &si128);
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 != 2 )
      return (*(__int64 (__fastcall **)(_QWORD, __m128i *))(**(_QWORD **)(a1 + 912) + 1048LL))(
               *(_QWORD *)(a1 + 912),
               &si128);
  }
  if ( a2 != 6 )
    return (*(__int64 (__fastcall **)(_QWORD, __m128i *))(**(_QWORD **)(a1 + 912) + 1048LL))(
             *(_QWORD *)(a1 + 912),
             &si128);
  return result;
}
