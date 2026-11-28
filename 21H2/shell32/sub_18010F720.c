/*
 * XREFs of sub_18010F720 @ 0x18010F720
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CDED0 @ 0x1800CDED0 (sub_1800CDED0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010F720(__int64 a1)
{
  __int64 v1; // r8
  int v3; // edi
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 80);
  if ( !v1 )
    v1 = *(_QWORD *)(a1 + 72);
  v3 = sub_1800CDED0(0, *(const ITEMIDLIST **)(a1 + 112), v1, &v6);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 208);
    if ( v4 )
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, v6);
    else
      v3 = -2147418113;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
