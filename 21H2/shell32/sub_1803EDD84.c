/*
 * XREFs of sub_1803EDD84 @ 0x1803EDD84
 * Callers:
 *     sub_1803EAFD0 @ 0x1803EAFD0 (sub_1803EAFD0.c)
 *     sub_1803ECD80 @ 0x1803ECD80 (sub_1803ECD80.c)
 *     sub_1803EDBD8 @ 0x1803EDBD8 (sub_1803EDBD8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803ED0A0 @ 0x1803ED0A0 (sub_1803ED0A0.c)
 */

__int64 __fastcall sub_1803EDD84(__int64 a1, __int64 *a2)
{
  sub_1803ED0A0(*a2, a1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 16LL))(*a2);
  *a2 = 0LL;
  return 0LL;
}
