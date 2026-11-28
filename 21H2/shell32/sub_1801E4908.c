/*
 * XREFs of sub_1801E4908 @ 0x1801E4908
 * Callers:
 *     sub_1801E528C @ 0x1801E528C (sub_1801E528C.c)
 *     sub_1802652CC @ 0x1802652CC (sub_1802652CC.c)
 *     sub_18044C644 @ 0x18044C644 (sub_18044C644.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E4908(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HRESULT v8; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  v8 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, const IID *, _QWORD *))(*(_QWORD *)ppv + 120LL))(
           ppv,
           a1,
           a2,
           a3,
           &stru_180619E58,
           a5);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
