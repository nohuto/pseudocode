/*
 * XREFs of sub_18006D6F0 @ 0x18006D6F0
 * Callers:
 *     sub_180019B40 @ 0x180019B40 (sub_180019B40.c)
 *     sub_18001B850 @ 0x18001B850 (sub_18001B850.c)
 *     sub_18001BBC0 @ 0x18001BBC0 (sub_18001BBC0.c)
 *     sub_18001C750 @ 0x18001C750 (sub_18001C750.c)
 *     sub_180023E0C @ 0x180023E0C (sub_180023E0C.c)
 *     sub_180028C38 @ 0x180028C38 (sub_180028C38.c)
 *     sub_180028EA0 @ 0x180028EA0 (sub_180028EA0.c)
 *     sub_18006D400 @ 0x18006D400 (sub_18006D400.c)
 *     sub_18006D4C0 @ 0x18006D4C0 (sub_18006D4C0.c)
 *     sub_18006D580 @ 0x18006D580 (sub_18006D580.c)
 *     sub_18006D640 @ 0x18006D640 (sub_18006D640.c)
 *     sub_1800EAF50 @ 0x1800EAF50 (sub_1800EAF50.c)
 *     sub_180107330 @ 0x180107330 (sub_180107330.c)
 *     sub_18010A610 @ 0x18010A610 (sub_18010A610.c)
 *     sub_18010C310 @ 0x18010C310 (sub_18010C310.c)
 *     sub_18034AE34 @ 0x18034AE34 (sub_18034AE34.c)
 *     sub_1804383C4 @ 0x1804383C4 (sub_1804383C4.c)
 * Callees:
 *     sub_18006D780 @ 0x18006D780 (sub_18006D780.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006D6F0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(24LL, &unk_180704D38);
  if ( v6 )
    v7 = sub_18006D780(v6, a1);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &iid, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
