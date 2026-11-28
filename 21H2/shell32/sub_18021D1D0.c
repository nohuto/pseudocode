/*
 * XREFs of sub_18021D1D0 @ 0x18021D1D0
 * Callers:
 *     sub_1800A7F00 @ 0x1800A7F00 (sub_1800A7F00.c)
 *     sub_180209B0C @ 0x180209B0C (sub_180209B0C.c)
 *     sub_180210C60 @ 0x180210C60 (sub_180210C60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18021D1D0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  HRESULT result; // eax

  v3 = (_QWORD *)(a1 + 968);
  if ( *(_QWORD *)(a1 + 968) )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, __int64))*v3)(*v3, a2, a3);
  result = CoCreateInstance(&stru_180636D98, 0LL, 3u, &stru_1806349D8, (LPVOID *)(a1 + 968));
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64, __int64))*v3)(*v3, a2, a3);
  return result;
}
