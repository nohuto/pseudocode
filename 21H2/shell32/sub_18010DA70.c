/*
 * XREFs of sub_18010DA70 @ 0x18010DA70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010DA70(unsigned __int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  *(_QWORD *)(a1 + 360) = a2;
  api_ms_win_shlwapi_ie_l1_1_0_165(a2, 4294967276LL, 0x10000LL, 0x10000LL);
  if ( (*(int (__fastcall **)(_QWORD, __int64, unsigned __int64, __int64 *))(**(_QWORD **)(a1 + 336) + 24LL))(
         *(_QWORD *)(a1 + 336),
         a2,
         (a1 + 320) & -(__int64)(a1 != 0),
         &v5) >= 0 )
    DirectUI::Element::AddListener(
      (DirectUI::Element *)a1,
      (struct DirectUI::IElementListener *)((a1 + 328) & ((unsigned __int128)-(__int128)a1 >> 64)));
  return v5;
}
