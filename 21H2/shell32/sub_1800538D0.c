/*
 * XREFs of sub_1800538D0 @ 0x1800538D0
 * Callers:
 *     sub_180014C90 @ 0x180014C90 (sub_180014C90.c)
 *     sub_180036EA4 @ 0x180036EA4 (sub_180036EA4.c)
 *     sub_18003C60C @ 0x18003C60C (sub_18003C60C.c)
 *     sub_18003D778 @ 0x18003D778 (sub_18003D778.c)
 *     sub_180043EE0 @ 0x180043EE0 (sub_180043EE0.c)
 *     sub_180048AE0 @ 0x180048AE0 (sub_180048AE0.c)
 *     sub_180049440 @ 0x180049440 (sub_180049440.c)
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_18005F084 @ 0x18005F084 (sub_18005F084.c)
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_18007F878 @ 0x18007F878 (sub_18007F878.c)
 *     sub_180082B8C @ 0x180082B8C (sub_180082B8C.c)
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_18009CEB0 @ 0x18009CEB0 (sub_18009CEB0.c)
 *     sub_1800AAD98 @ 0x1800AAD98 (sub_1800AAD98.c)
 *     sub_1800E7A60 @ 0x1800E7A60 (sub_1800E7A60.c)
 *     sub_180112478 @ 0x180112478 (sub_180112478.c)
 *     sub_180132314 @ 0x180132314 (sub_180132314.c)
 *     sub_180132E88 @ 0x180132E88 (sub_180132E88.c)
 *     sub_180137EC0 @ 0x180137EC0 (sub_180137EC0.c)
 *     sub_1801EAC24 @ 0x1801EAC24 (sub_1801EAC24.c)
 *     sub_1802C59AC @ 0x1802C59AC (sub_1802C59AC.c)
 *     sub_18034FAC4 @ 0x18034FAC4 (sub_18034FAC4.c)
 *     sub_18037C59C @ 0x18037C59C (sub_18037C59C.c)
 *     sub_1803BB798 @ 0x1803BB798 (sub_1803BB798.c)
 *     sub_1804244FC @ 0x1804244FC (sub_1804244FC.c)
 *     sub_18050A2B4 @ 0x18050A2B4 (sub_18050A2B4.c)
 *     sub_18050A380 @ 0x18050A380 (sub_18050A380.c)
 *     sub_180514BEC @ 0x180514BEC (sub_180514BEC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800538D0(__int64 *a1, __int64 a2)
{
  GUID v4; // xmm0
  __int64 v5; // rax
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  a1[1] = a2;
  *((_BYTE *)a1 + 16) = 1;
  v4 = *(GUID *)(*(_QWORD *)(a2 + 8) - 16LL);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  ProviderId = v4;
  if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)EnableCallback, (PVOID)a2, (PREGHANDLE)(a2 + 32)) )
    EtwEventSetInformation(
      *(_QWORD *)(a2 + 32),
      (EVENT_INFO_CLASS)2,
      *(PVOID *)(a2 + 8),
      **(unsigned __int16 **)(a2 + 8));
  v5 = *a1;
  *((_DWORD *)a1 + 5) = 1;
  return (*(__int64 (__fastcall **)(__int64 *))(v5 + 8))(a1);
}
