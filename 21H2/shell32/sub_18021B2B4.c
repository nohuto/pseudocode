/*
 * XREFs of sub_18021B2B4 @ 0x18021B2B4
 * Callers:
 *     sub_180221FB0 @ 0x180221FB0 (sub_180221FB0.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18021B2B4(__int64 a1, int a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rdx
  _DWORD v6[2]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 1216)
    && !SHRestricted(REST_NOVIEWCONTEXTMENU)
    && ((*(_DWORD *)(a1 + 800) & 0x10000000) == 0 || !SHRestricted(REST_NODESKTOP)) )
  {
    v4 = *(_QWORD *)(a1 + 1216);
    v5 = v6;
    v6[0] = (__int16)a2;
    v6[1] = SHIWORD(a2);
    if ( a2 == -1 )
      v5 = 0LL;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v4 + 296LL))(v4, v5);
  }
}
