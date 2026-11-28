/*
 * XREFs of sub_180209A70 @ 0x180209A70
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020AC44 @ 0x18020AC44 (sub_18020AC44.c)
 *     sub_18020E298 @ 0x18020E298 (sub_18020E298.c)
 */

__int64 __fastcall sub_180209A70(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  sub_18020E298(*(_QWORD *)(a1 + 568), a2, a1 + 576);
  sub_18020AC44((IUnknown *)((a1 + 192) & -(__int64)(a1 != 8)), 12357);
  v3 = *(_QWORD *)(a1 + 1208);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v3 + 184LL))(
             v3,
             0LL,
             (a1 + 600) & -(__int64)((*(_DWORD *)(a1 + 792) & 0x100) != 0));
  else
    return 2147500037LL;
}
