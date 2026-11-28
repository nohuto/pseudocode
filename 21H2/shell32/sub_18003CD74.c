/*
 * XREFs of sub_18003CD74 @ 0x18003CD74
 * Callers:
 *     sub_1800144F0 @ 0x1800144F0 (sub_1800144F0.c)
 *     sub_1800147DC @ 0x1800147DC (sub_1800147DC.c)
 *     sub_18003A35C @ 0x18003A35C (sub_18003A35C.c)
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x18003BF50 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_18003C478 @ 0x18003C478 (sub_18003C478.c)
 *     sub_18003C50C @ 0x18003C50C (sub_18003C50C.c)
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     sub_180078290 @ 0x180078290 (sub_180078290.c)
 *     sub_1800891BC @ 0x1800891BC (sub_1800891BC.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800C38C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_180111D5C @ 0x180111D5C (sub_180111D5C.c)
 *     sub_18012E4B8 @ 0x18012E4B8 (sub_18012E4B8.c)
 *     sub_1801378F4 @ 0x1801378F4 (sub_1801378F4.c)
 *     sub_180141E14 @ 0x180141E14 (sub_180141E14.c)
 *     sub_180141EC0 @ 0x180141EC0 (sub_180141EC0.c)
 *     sub_180141F9C @ 0x180141F9C (sub_180141F9C.c)
 *     sub_180152C38 @ 0x180152C38 (sub_180152C38.c)
 *     sub_1801EF79C @ 0x1801EF79C (sub_1801EF79C.c)
 *     sub_180215400 @ 0x180215400 (sub_180215400.c)
 *     sub_180215574 @ 0x180215574 (sub_180215574.c)
 *     sub_180244588 @ 0x180244588 (sub_180244588.c)
 *     sub_180259C6C @ 0x180259C6C (sub_180259C6C.c)
 *     sub_180273C30 @ 0x180273C30 (sub_180273C30.c)
 *     sub_180283AEC @ 0x180283AEC (sub_180283AEC.c)
 *     sub_1802B1A9C @ 0x1802B1A9C (sub_1802B1A9C.c)
 *     sub_180317F70 @ 0x180317F70 (sub_180317F70.c)
 *     sub_18031801C @ 0x18031801C (sub_18031801C.c)
 *     sub_180349A3C @ 0x180349A3C (sub_180349A3C.c)
 *     sub_18037BDB4 @ 0x18037BDB4 (sub_18037BDB4.c)
 *     sub_1803BD5AC @ 0x1803BD5AC (sub_1803BD5AC.c)
 *     sub_1803D340C @ 0x1803D340C (sub_1803D340C.c)
 *     sub_1803D34A0 @ 0x1803D34A0 (sub_1803D34A0.c)
 *     sub_180413CD8 @ 0x180413CD8 (sub_180413CD8.c)
 *     sub_18042369C @ 0x18042369C (sub_18042369C.c)
 *     sub_180423748 @ 0x180423748 (sub_180423748.c)
 *     sub_1804237F4 @ 0x1804237F4 (sub_1804237F4.c)
 *     sub_1804238A0 @ 0x1804238A0 (sub_1804238A0.c)
 *     sub_18043EA7C @ 0x18043EA7C (sub_18043EA7C.c)
 *     sub_180449FD4 @ 0x180449FD4 (sub_180449FD4.c)
 *     sub_1804511EC @ 0x1804511EC (sub_1804511EC.c)
 *     sub_180467A08 @ 0x180467A08 (sub_180467A08.c)
 *     sub_18049A798 @ 0x18049A798 (sub_18049A798.c)
 *     sub_1804DB064 @ 0x1804DB064 (sub_1804DB064.c)
 *     sub_1804E9424 @ 0x1804E9424 (sub_1804E9424.c)
 *     sub_1804E94D0 @ 0x1804E94D0 (sub_1804E94D0.c)
 *     sub_1805ABB10 @ 0x1805ABB10 (sub_1805ABB10.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18003CD74(__int64 a1, unsigned __int8 *a2, const GUID *a3, const GUID *a4, __int64 a5, __int64 a6)
{
  ULONGLONG v6; // rax
  unsigned __int16 *v7; // rdx
  unsigned __int16 *v8; // rax
  REGHANDLE v9; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-9h] BYREF
  int v13; // [rsp+58h] [rbp-1h]
  int v14; // [rsp+5Ch] [rbp+3h]
  unsigned __int16 *v15; // [rsp+60h] [rbp+7h]
  int v16; // [rsp+68h] [rbp+Fh]
  int v17; // [rsp+6Ch] [rbp+13h]
  __int64 v18; // [rsp+70h] [rbp+17h]
  int v19; // [rsp+78h] [rbp+1Fh]
  int v20; // [rsp+7Ch] [rbp+23h]
  __int64 v21; // [rsp+80h] [rbp+27h]
  int v22; // [rsp+88h] [rbp+2Fh]
  int v23; // [rsp+8Ch] [rbp+33h]

  v23 = 0;
  v20 = 0;
  v21 = a6;
  v18 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  v8 = *(unsigned __int16 **)(a1 + 8);
  v9 = *(_QWORD *)(a1 + 32);
  UserData = v8;
  v22 = 4;
  v19 = 8;
  v13 = *v8;
  v16 = *v7;
  v15 = v7;
  v14 = 2;
  v17 = 1;
  return EtwEventWriteTransfer(v9, &EventDescriptor, a3, a4, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
