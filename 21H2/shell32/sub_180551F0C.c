/*
 * XREFs of sub_180551F0C @ 0x180551F0C
 * Callers:
 *     sub_1800E6DF4 @ 0x1800E6DF4 (sub_1800E6DF4.c)
 *     sub_1800E6E64 @ 0x1800E6E64 (sub_1800E6E64.c)
 *     sub_18054AD80 @ 0x18054AD80 (sub_18054AD80.c)
 *     sub_18054AEF0 @ 0x18054AEF0 (sub_18054AEF0.c)
 *     sub_18054B380 @ 0x18054B380 (sub_18054B380.c)
 *     sub_18054C3B0 @ 0x18054C3B0 (sub_18054C3B0.c)
 *     sub_18054CCC0 @ 0x18054CCC0 (sub_18054CCC0.c)
 *     sub_18054CDD0 @ 0x18054CDD0 (sub_18054CDD0.c)
 *     sub_18054D110 @ 0x18054D110 (sub_18054D110.c)
 *     sub_18054D440 @ 0x18054D440 (sub_18054D440.c)
 *     sub_18054D5E0 @ 0x18054D5E0 (sub_18054D5E0.c)
 *     sub_18054D660 @ 0x18054D660 (sub_18054D660.c)
 *     sub_18054D950 @ 0x18054D950 (sub_18054D950.c)
 *     sub_18054ED90 @ 0x18054ED90 (sub_18054ED90.c)
 *     sub_18054FA90 @ 0x18054FA90 (sub_18054FA90.c)
 *     sub_180551000 @ 0x180551000 (sub_180551000.c)
 *     sub_18055197C @ 0x18055197C (sub_18055197C.c)
 *     sub_180551BE0 @ 0x180551BE0 (sub_180551BE0.c)
 *     sub_180553850 @ 0x180553850 (sub_180553850.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180551D98 @ 0x180551D98 (sub_180551D98.c)
 */

__int64 __fastcall sub_180551F0C(_QWORD *a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)sub_180551D98((int (__fastcall ***)(_QWORD, void *, __int64 *))*a1) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = 0LL;
    return (unsigned int)-2147467259;
  }
  return v2;
}
