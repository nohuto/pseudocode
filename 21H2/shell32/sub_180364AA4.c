/*
 * XREFs of sub_180364AA4 @ 0x180364AA4
 * Callers:
 *     sub_180363254 @ 0x180363254 (sub_180363254.c)
 *     sub_1804A5150 @ 0x1804A5150 (sub_1804A5150.c)
 *     sub_1804AE43C @ 0x1804AE43C (sub_1804AE43C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180364AA4(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _DWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = -2147467259;
  if ( a1 )
  {
    v3 = (**a1)(a1, &unk_1806348B8, &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 32LL))(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}
