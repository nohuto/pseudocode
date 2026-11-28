/*
 * XREFs of sub_1802081C4 @ 0x1802081C4
 * Callers:
 *     sub_180205904 @ 0x180205904 (sub_180205904.c)
 *     sub_180231EE8 @ 0x180231EE8 (sub_180231EE8.c)
 *     sub_18028C400 @ 0x18028C400 (sub_18028C400.c)
 *     sub_180290DB8 @ 0x180290DB8 (sub_180290DB8.c)
 *     sub_180291010 @ 0x180291010 (sub_180291010.c)
 *     sub_18033EAB4 @ 0x18033EAB4 (sub_18033EAB4.c)
 *     sub_18034D50C @ 0x18034D50C (sub_18034D50C.c)
 *     sub_18034D5CC @ 0x18034D5CC (sub_18034D5CC.c)
 *     sub_180359520 @ 0x180359520 (sub_180359520.c)
 *     sub_1803E4040 @ 0x1803E4040 (sub_1803E4040.c)
 *     sub_1803FC810 @ 0x1803FC810 (sub_1803FC810.c)
 *     sub_1803FC918 @ 0x1803FC918 (sub_1803FC918.c)
 *     sub_1803FCA20 @ 0x1803FCA20 (sub_1803FCA20.c)
 *     sub_1803FCB38 @ 0x1803FCB38 (sub_1803FCB38.c)
 *     sub_1803FCBD8 @ 0x1803FCBD8 (sub_1803FCBD8.c)
 *     sub_1803FCCBC @ 0x1803FCCBC (sub_1803FCCBC.c)
 *     sub_1803FCE38 @ 0x1803FCE38 (sub_1803FCE38.c)
 *     sub_1803FCF10 @ 0x1803FCF10 (sub_1803FCF10.c)
 *     sub_1803FCFF8 @ 0x1803FCFF8 (sub_1803FCFF8.c)
 *     sub_1803FD0E0 @ 0x1803FD0E0 (sub_1803FD0E0.c)
 *     sub_1803FD190 @ 0x1803FD190 (sub_1803FD190.c)
 *     sub_1803FE3DC @ 0x1803FE3DC (sub_1803FE3DC.c)
 *     sub_1803FE5AC @ 0x1803FE5AC (sub_1803FE5AC.c)
 *     sub_18040AAEC @ 0x18040AAEC (sub_18040AAEC.c)
 *     sub_18040ABBC @ 0x18040ABBC (sub_18040ABBC.c)
 *     sub_18040AC4C @ 0x18040AC4C (sub_18040AC4C.c)
 *     sub_18040AD1C @ 0x18040AD1C (sub_18040AD1C.c)
 *     sub_1804191FC @ 0x1804191FC (sub_1804191FC.c)
 *     sub_1804193DC @ 0x1804193DC (sub_1804193DC.c)
 *     sub_180424A98 @ 0x180424A98 (sub_180424A98.c)
 *     sub_180492790 @ 0x180492790 (sub_180492790.c)
 *     sub_180492950 @ 0x180492950 (sub_180492950.c)
 *     sub_180553B78 @ 0x180553B78 (sub_180553B78.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802081C4(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
