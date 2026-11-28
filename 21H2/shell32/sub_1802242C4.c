/*
 * XREFs of sub_1802242C4 @ 0x1802242C4
 * Callers:
 *     sub_180211DC0 @ 0x180211DC0 (sub_180211DC0.c)
 *     sub_180214EE0 @ 0x180214EE0 (sub_180214EE0.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_180076A18 @ 0x180076A18 (sub_180076A18.c)
 *     sub_180079A08 @ 0x180079A08 (sub_180079A08.c)
 *     sub_18007BE88 @ 0x18007BE88 (sub_18007BE88.c)
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

UINT_PTR __fastcall sub_1802242C4(IUnknown *punk, unsigned int a2, int a3)
{
  int v3; // ebx
  int v7; // ecx
  int v8; // r15d
  int v9; // r14d
  unsigned int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx

  v3 = 1;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180113314((__int64)punk, &stru_18064A1D0, a2, a3);
  switch ( a2 )
  {
    case 3u:
      v7 = 40964;
      break;
    case 4u:
      v7 = 40965;
      break;
    case 6u:
      v7 = 40966;
      break;
    case 8u:
      v7 = 40967;
      break;
    default:
      switch ( a3 )
      {
        case 16:
          v7 = 40963;
          break;
        case 48:
          v7 = 40962;
          break;
        case 96:
          v7 = 40961;
          break;
        case 256:
          v7 = 40960;
          break;
        default:
          goto LABEL_20;
      }
      break;
  }
  sub_18007BE88(v7, 0, a3, 2, 0LL, punk, 0);
LABEL_20:
  v8 = sub_1800768E0((__int64)punk[163].lpVtbl);
  if ( a2 != -1 )
    v3 = a2;
  v9 = sub_180076A18((__int64)punk[163].lpVtbl);
  if ( ((__int64)punk[100].lpVtbl & 0x10000000) != 0 || v3 == 3 || (unsigned int)sub_180079A08(v3) != 3 )
  {
    if ( v3 == 7 )
      v3 = 5;
  }
  else if ( v3 == 2 )
  {
    if ( a3 > 32 || (sub_1800769C8((__int64)punk[163].lpVtbl) & 0x20000) != 0 )
      v3 = 5;
  }
  else if ( a3 <= 32 && (sub_1800769C8((__int64)punk[163].lpVtbl) & 0x20000) == 0 )
  {
    v3 = 2;
  }
  v10 = sub_180079A08(v3);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v11 + 56))(v12, v10, (unsigned int)a3);
  if ( v8 != (unsigned int)sub_1800768E0((__int64)punk[163].lpVtbl) )
    sub_1800BE110((__int64)punk, 205, 0LL);
  if ( v9 != (unsigned int)sub_180076A18((__int64)punk[163].lpVtbl) )
    sub_1800BE110((__int64)punk, 215, 0LL);
  if ( (qword_180705B40 & 4) != 0 )
    sub_180113314(v13, &stru_18061E128, a2, a3);
  return SetTimer((HWND)punk[79].lpVtbl, 9uLL, 0x3E8u, 0LL);
}
