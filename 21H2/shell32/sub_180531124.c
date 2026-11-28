/*
 * XREFs of sub_180531124 @ 0x180531124
 * Callers:
 *     sub_180024B40 @ 0x180024B40 (sub_180024B40.c)
 *     sub_18043AA10 @ 0x18043AA10 (sub_18043AA10.c)
 *     sub_18043AA50 @ 0x18043AA50 (sub_18043AA50.c)
 *     sub_18043B160 @ 0x18043B160 (sub_18043B160.c)
 *     sub_18043B840 @ 0x18043B840 (sub_18043B840.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180530F38 @ 0x180530F38 (sub_180530F38.c)
 */

void __fastcall sub_180531124(__int64 *a1, DirectUI::Element *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // edi
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    v3 = sub_180530F38(a2);
    v4 = *a1;
    v5 = v3;
    v6 = 0;
    (*(void (__fastcall **)(__int64 *, int *))(v4 + 64))(a1, &v6);
    if ( (((unsigned __int16)v5 ^ (unsigned __int16)v6) & 0x6F0) != 0 )
      (*(void (__fastcall **)(__int64 *, _QWORD))(*a1 + 72))(a1, v5);
  }
}
