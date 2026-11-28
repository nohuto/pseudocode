/*
 * XREFs of sub_180202C24 @ 0x180202C24
 * Callers:
 *     pfnThreadProc @ 0x180038E90 (pfnThreadProc.c)
 *     sub_18003A760 @ 0x18003A760 (sub_18003A760.c)
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     sub_1800655C0 @ 0x1800655C0 (sub_1800655C0.c)
 *     sub_180066010 @ 0x180066010 (sub_180066010.c)
 *     sub_180068760 @ 0x180068760 (sub_180068760.c)
 *     sub_180074148 @ 0x180074148 (sub_180074148.c)
 *     sub_1800763C8 @ 0x1800763C8 (sub_1800763C8.c)
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     sub_180078720 @ 0x180078720 (sub_180078720.c)
 *     sub_180079A44 @ 0x180079A44 (sub_180079A44.c)
 *     sub_18007AC80 @ 0x18007AC80 (sub_18007AC80.c)
 *     sub_18007AE58 @ 0x18007AE58 (sub_18007AE58.c)
 *     sub_18007F1B0 @ 0x18007F1B0 (sub_18007F1B0.c)
 *     sub_180087244 @ 0x180087244 (sub_180087244.c)
 *     sub_180087520 @ 0x180087520 (sub_180087520.c)
 *     sub_1800A9D58 @ 0x1800A9D58 (sub_1800A9D58.c)
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 *     sub_1800BF760 @ 0x1800BF760 (sub_1800BF760.c)
 *     sub_1800C1AD0 @ 0x1800C1AD0 (sub_1800C1AD0.c)
 *     sub_1800CDBE4 @ 0x1800CDBE4 (sub_1800CDBE4.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_1800E175C @ 0x1800E175C (sub_1800E175C.c)
 *     sub_1800E83D8 @ 0x1800E83D8 (sub_1800E83D8.c)
 *     sub_180207F14 @ 0x180207F14 (sub_180207F14.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x18022B370 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 *     sub_18024B654 @ 0x18024B654 (sub_18024B654.c)
 *     sub_1802A6918 @ 0x1802A6918 (sub_1802A6918.c)
 *     sub_1802B1810 @ 0x1802B1810 (sub_1802B1810.c)
 *     sub_1803BCE74 @ 0x1803BCE74 (sub_1803BCE74.c)
 *     sub_180413550 @ 0x180413550 (sub_180413550.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 *     sub_18043CE7C @ 0x18043CE7C (sub_18043CE7C.c)
 *     sub_1804491FC @ 0x1804491FC (sub_1804491FC.c)
 *     sub_18044FB84 @ 0x18044FB84 (sub_18044FB84.c)
 *     sub_180450330 @ 0x180450330 (sub_180450330.c)
 *     sub_180453EB8 @ 0x180453EB8 (sub_180453EB8.c)
 *     sub_180484A48 @ 0x180484A48 (sub_180484A48.c)
 *     sub_1804A20F4 @ 0x1804A20F4 (sub_1804A20F4.c)
 *     sub_1804E0918 @ 0x1804E0918 (sub_1804E0918.c)
 *     sub_180582D28 @ 0x180582D28 (sub_180582D28.c)
 *     sub_18059C960 @ 0x18059C960 (sub_18059C960.c)
 *     sub_18059CA10 @ 0x18059CA10 (sub_18059CA10.c)
 *     sub_18059CB60 @ 0x18059CB60 (sub_18059CB60.c)
 *     sub_18059CF10 @ 0x18059CF10 (sub_18059CF10.c)
 *     sub_18059DF60 @ 0x18059DF60 (sub_18059DF60.c)
 *     sub_18059EFA0 @ 0x18059EFA0 (sub_18059EFA0.c)
 * Callees:
 *     sub_18005C550 @ 0x18005C550 (sub_18005C550.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FFDDC @ 0x1801FFDDC (sub_1801FFDDC.c)
 *     sub_180201250 @ 0x180201250 (sub_180201250.c)
 */

__int64 (__fastcall *__fastcall sub_180202C24(int a1, __int64 a2, unsigned int a3, __int64 a4))(_QWORD, char *)
{
  char v8; // al
  __int64 (__fastcall *result)(_QWORD, char *); // rax
  _QWORD v10[18]; // [rsp+20h] [rbp-E0h] BYREF
  char v11[400]; // [rsp+B0h] [rbp-50h] BYREF

  if ( *(_QWORD *)a2 )
    v8 = sub_180201250(*(_QWORD *)a2, v10, *(_DWORD *)(a2 + 8), a1);
  else
    v8 = 0;
  if ( !v8 )
  {
    memset(v10, 0, sizeof(v10));
    LODWORD(v10[7]) = *(unsigned __int16 *)(a4 + 24);
    v10[6] = *(_QWORD *)(a4 + 8);
    v10[16] = *(_QWORD *)a4;
    HIDWORD(v10[0]) = a1;
    sub_18005C550((__int64)v10);
    if ( *(_QWORD *)a2 )
      sub_180201250(*(_QWORD *)a2, v10, *(_DWORD *)(a2 + 8), a1);
  }
  sub_1801FFDDC(v11, (__int64)v10, a4);
  result = (__int64 (__fastcall *)(_QWORD, char *))qword_180705D88;
  if ( qword_180705D88 )
    return (__int64 (__fastcall *)(_QWORD, char *))result(a3, v11);
  result = (__int64 (__fastcall *)(_QWORD, char *))qword_180705E10;
  if ( qword_180705E10 )
    return (__int64 (__fastcall *)(_QWORD, char *))result(a3, v11);
  return result;
}
