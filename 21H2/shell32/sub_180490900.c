/*
 * XREFs of sub_180490900 @ 0x180490900
 * Callers:
 *     sub_18048B960 @ 0x18048B960 (sub_18048B960.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_180487588 @ 0x180487588 (sub_180487588.c)
 *     sub_180488CE8 @ 0x180488CE8 (sub_180488CE8.c)
 *     sub_18048D684 @ 0x18048D684 (sub_18048D684.c)
 *     sub_18048E558 @ 0x18048E558 (sub_18048E558.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180490900(__int64 a1, DirectUI::Element *a2)
{
  unsigned int v4; // r14d
  unsigned int v5; // r15d
  int v6; // edi
  __int64 v7; // rbx
  BOOL v8; // r14d
  unsigned int v10[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-10h] BYREF

  v4 = (a2 != *(DirectUI::Element **)(a1 + 304)) + 1;
  v5 = 2 - DirectUI::Element::GetSelected(a2);
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x27u, (__int64)&unk_18066E498, v4);
  v13 = a1;
  v14 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v14);
  v6 = sub_180487588(a2, v5);
  if ( v6 < 0 )
    goto LABEL_10;
  sub_1802AF584(&v11, (__int64 *)(a1 + 8 * (*(int *)(a1 + 504) + 2LL * *(int *)(a1 + 504) + 67)));
  v7 = v11;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, v4, v5);
  if ( v6 >= 0 )
  {
    sub_18048E558(*(_QWORD *)(a1 + 480), v4, v5);
    v10[0] = v4;
    v10[1] = v5;
    sub_180488CE8(*(_QWORD *)(a1 + 352), v10);
    v8 = a2 == *(DirectUI::Element **)(a1 + 304);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v7 + 24LL))(
           v7,
           (unsigned int)(v8 + 1),
           &v12);
    if ( v6 >= 0 )
      v6 = sub_18048D684(a1, *(_DWORD *)(a1 + 504), (unsigned int)(v8 + 1), v12);
  }
  sub_1800056F0(&v11);
  if ( v6 < 0 )
  {
LABEL_10:
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x28u, (__int64)&unk_18066E498, v6);
  }
  sub_1800D30DC((__int64)&v13);
  return (unsigned int)v6;
}
