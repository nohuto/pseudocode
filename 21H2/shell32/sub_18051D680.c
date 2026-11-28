/*
 * XREFs of sub_18051D680 @ 0x18051D680
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805136F0 @ 0x1805136F0 (sub_1805136F0.c)
 *     sub_18051A2EC @ 0x18051A2EC (sub_18051A2EC.c)
 *     sub_18051A368 @ 0x18051A368 (sub_18051A368.c)
 *     sub_180520F5C @ 0x180520F5C (sub_180520F5C.c)
 */

__int64 __fastcall sub_18051D680(__int64 a1, HMENU a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 72) || (int)sub_1805136F0(a1, (__int64)&riid, &v5) < 0 )
  {
    DeleteMenu(a2, 0, 0);
    DeleteMenu(a2, 4u, 0);
    DeleteMenu(a2, 1u, 0);
    DeleteMenu(a2, 2u, 0);
    DeleteMenu(a2, 3u, 0);
  }
  else
  {
    if ( !(unsigned int)sub_180520F5C(v5) || (unsigned int)sub_18051A2EC(*(_QWORD *)(a1 + 64), v5, 0) )
      DeleteMenu(a2, 0, 0);
    if ( !(unsigned int)sub_180520F5C(v5) || (unsigned int)sub_18051A2EC(*(_QWORD *)(a1 + 64), v5, 1) )
      DeleteMenu(a2, 4u, 0);
    if ( (unsigned int)sub_18051A368(*(_QWORD *)(a1 + 64), 0, v5) )
      DeleteMenu(a2, 2u, 0);
    if ( (unsigned int)sub_18051A368(*(_QWORD *)(a1 + 64), 1, v5) )
      DeleteMenu(a2, 3u, 0);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
