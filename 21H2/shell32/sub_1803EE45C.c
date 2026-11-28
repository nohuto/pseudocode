/*
 * XREFs of sub_1803EE45C @ 0x1803EE45C
 * Callers:
 *     sub_1803EAFD0 @ 0x1803EAFD0 (sub_1803EAFD0.c)
 *     sub_1803ECD80 @ 0x1803ECD80 (sub_1803ECD80.c)
 *     sub_1803EDBD8 @ 0x1803EDBD8 (sub_1803EDBD8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EEFE0 @ 0x1801EEFE0 (sub_1801EEFE0.c)
 *     sub_1803EAF38 @ 0x1803EAF38 (sub_1803EAF38.c)
 */

__int64 __fastcall sub_1803EE45C(__int64 a1, __int64 *a2)
{
  int v4; // ebx

  if ( *a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
    v4 = 0;
LABEL_4:
    sub_1801EEFE0(*a2, a1);
    return (unsigned int)v4;
  }
  v4 = sub_1803EAF38(0LL, (__int64)a2, (LPBC *)a2);
  if ( v4 >= 0 )
    goto LABEL_4;
  return (unsigned int)v4;
}
