/*
 * XREFs of sub_1802D5BA0 @ 0x1802D5BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802D7684 @ 0x1802D7684 (sub_1802D7684.c)
 */

__int64 __fastcall sub_1802D5BA0(IStream *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064AFC0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  if ( CoGetInterfaceAndReleaseStream(a1, &stru_180620D60, &ppv) >= 0 )
  {
    sub_1802D7684(ppv, 1LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064C1F0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
