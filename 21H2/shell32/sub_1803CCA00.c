/*
 * XREFs of sub_1803CCA00 @ 0x1803CCA00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803CD874 @ 0x1803CD874 (sub_1803CD874.c)
 */

__int64 __fastcall sub_1803CCA00(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v3 = sub_1803CD874(a1 - 8, a2, &stru_180634A48);
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v5)(v5, &stru_180634A48, a2);
    (*(void (__fastcall **)())(*(_QWORD *)v5 + 16LL))();
  }
  return (unsigned int)v3;
}
