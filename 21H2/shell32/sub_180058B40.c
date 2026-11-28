/*
 * XREFs of sub_180058B40 @ 0x180058B40
 * Callers:
 *     sub_180019BF0 @ 0x180019BF0 (sub_180019BF0.c)
 *     sub_18001BC70 @ 0x18001BC70 (sub_18001BC70.c)
 *     sub_18001C800 @ 0x18001C800 (sub_18001C800.c)
 *     sub_18002369C @ 0x18002369C (sub_18002369C.c)
 *     sub_180023950 @ 0x180023950 (sub_180023950.c)
 *     sub_18002909C @ 0x18002909C (sub_18002909C.c)
 *     sub_1800292A4 @ 0x1800292A4 (sub_1800292A4.c)
 *     sub_18006D81C @ 0x18006D81C (sub_18006D81C.c)
 *     sub_18006DA90 @ 0x18006DA90 (sub_18006DA90.c)
 *     sub_1800F35E4 @ 0x1800F35E4 (sub_1800F35E4.c)
 *     sub_1801064C4 @ 0x1801064C4 (sub_1801064C4.c)
 *     sub_180107468 @ 0x180107468 (sub_180107468.c)
 *     sub_18010A6C0 @ 0x18010A6C0 (sub_18010A6C0.c)
 *     sub_18010B024 @ 0x18010B024 (sub_18010B024.c)
 *     sub_18034B780 @ 0x18034B780 (sub_18034B780.c)
 *     sub_18034B9F0 @ 0x18034B9F0 (sub_18034B9F0.c)
 *     sub_18042D730 @ 0x18042D730 (sub_18042D730.c)
 *     sub_18042F0A0 @ 0x18042F0A0 (sub_18042F0A0.c)
 *     sub_1804316F0 @ 0x1804316F0 (sub_1804316F0.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 *     sub_1804380F0 @ 0x1804380F0 (sub_1804380F0.c)
 *     sub_180439480 @ 0x180439480 (sub_180439480.c)
 *     sub_180530FD0 @ 0x180530FD0 (sub_180530FD0.c)
 *     sub_18059E928 @ 0x18059E928 (sub_18059E928.c)
 * Callees:
 *     sub_180058B90 @ 0x180058B90 (sub_180058B90.c)
 */

__int64 __fastcall sub_180058B40(
        HINSTANCE a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        HWND a5,
        DirectUI::DUIXmlParser *a6)
{
  *(_QWORD *)a6 = 0LL;
  if ( (a3 & 1) != 0 )
    return sub_180058B90(
             (_DWORD)a1,
             a2,
             (unsigned int)sub_18005EC20,
             (_DWORD)a5,
             (__int64)a6,
             (__int64)sub_18005EC20,
             0LL);
  else
    return sub_18001F9A0(a1, a2, a3, a5, a6);
}
