/*
 * XREFs of sub_180522F24 @ 0x180522F24
 * Callers:
 *     sub_180522F64 @ 0x180522F64 (sub_180522F64.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_7 @ 0x180522FA0 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_7.c)
 *     sub_180522FE0 @ 0x180522FE0 (sub_180522FE0.c)
 * Callees:
 *     sub_18006A688 @ 0x18006A688 (sub_18006A688.c)
 */

void __fastcall sub_180522F24(__int64 a1)
{
  volatile signed __int32 *v2; // rcx

  *(_QWORD *)a1 = &off_1805F2428;
  v2 = *(volatile signed __int32 **)(a1 + 24);
  if ( v2 )
    sub_18006A688(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
}
