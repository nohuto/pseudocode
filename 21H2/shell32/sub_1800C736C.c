/*
 * XREFs of sub_1800C736C @ 0x1800C736C
 * Callers:
 *     sub_1800C71F8 @ 0x1800C71F8 (sub_1800C71F8.c)
 *     sub_18027A07C @ 0x18027A07C (sub_18027A07C.c)
 *     sub_18037FB30 @ 0x18037FB30 (sub_18037FB30.c)
 *     sub_18046DB38 @ 0x18046DB38 (sub_18046DB38.c)
 *     sub_1804A82F8 @ 0x1804A82F8 (sub_1804A82F8.c)
 *     sub_18053F060 @ 0x18053F060 (sub_18053F060.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C736C(__int64 a1, unsigned int a2, _QWORD *a3)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = SHCoCreateInstance_0(0LL, &stru_1806214C8, 0LL, &stru_1806214B8, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a1, a2);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1806214B8, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
