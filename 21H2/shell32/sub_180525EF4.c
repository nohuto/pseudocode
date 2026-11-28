/*
 * XREFs of sub_180525EF4 @ 0x180525EF4
 * Callers:
 *     sub_180526020 @ 0x180526020 (sub_180526020.c)
 *     sub_18052622C @ 0x18052622C (sub_18052622C.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032BF10 @ 0x18032BF10 (sub_18032BF10.c)
 */

ULONG __fastcall sub_180525EF4(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  ULONG result; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  sub_18032BF10(a1 + 336);
  sub_18032BF10(a1 + 384);
  sub_18032BF10(a1 + 432);
  v2 = *(_QWORD *)(a1 + 304);
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_DWORD *)(a1 + 376) = 0;
  *(_DWORD *)(a1 + 424) = 0;
  *(_DWORD *)(a1 + 472) = 0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  v3 = *(_QWORD *)(a1 + 312);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
  v4 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_DWORD *)(a1 + 328) = 0;
  (*(void (__fastcall **)(__int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v4 + 32LL))(
    v4,
    &xmmword_180634998,
    -1LL,
    0LL);
  result = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(
             *(_QWORD *)(a1 + 48),
             &xmmword_1806349A8,
             -1LL,
             0LL);
  if ( (qword_180705B40 & 1) != 0 )
    return sub_180085790(v6, &stru_18064C0D0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return result;
}
