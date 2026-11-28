/*
 * XREFs of sub_18043FBBC @ 0x18043FBBC
 * Callers:
 *     sub_18043FD50 @ 0x18043FD50 (sub_18043FD50.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180022870 @ 0x180022870 (sub_180022870.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180531068 @ 0x180531068 (sub_180531068.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18043FBBC(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805B9E88;
  *(_QWORD *)(a1 + 200) = off_1805B9E70;
  *(_QWORD *)(a1 + 208) = off_1805B9E48;
  *(_QWORD *)(a1 + 224) = off_1805B9E10;
  *(_QWORD *)(a1 + 232) = off_1805B9DD8;
  *(_QWORD *)(a1 + 240) = off_1805B9DB8;
  sub_180022870(a1);
  if ( *(_QWORD *)(a1 + 336) )
    DeleteHandle();
  v2 = *(_QWORD *)(a1 + 304);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_1800056F0((__int64 *)(a1 + 296));
  sub_180006170((__int64 *)(a1 + 280));
  sub_180006170((__int64 *)(a1 + 264));
  if ( *(int *)(a1 + 248) >= 0 )
  {
    sub_180531068(&stru_1806FF630);
    *(_DWORD *)(a1 + 248) = -2147024875;
  }
  sub_1800F0414((DirectUI::Element *)a1);
}
