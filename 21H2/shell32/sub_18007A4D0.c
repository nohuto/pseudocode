/*
 * XREFs of sub_18007A4D0 @ 0x18007A4D0
 * Callers:
 *     sub_180013100 @ 0x180013100 (sub_180013100.c)
 *     sub_180025C50 @ 0x180025C50 (sub_180025C50.c)
 *     sub_180075C10 @ 0x180075C10 (sub_180075C10.c)
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_180079A44 @ 0x180079A44 (sub_180079A44.c)
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     sub_18007A250 @ 0x18007A250 (sub_18007A250.c)
 *     sub_18007A460 @ 0x18007A460 (sub_18007A460.c)
 *     sub_180273B2C @ 0x180273B2C (sub_180273B2C.c)
 *     sub_180274DD8 @ 0x180274DD8 (sub_180274DD8.c)
 *     sub_18032DFE0 @ 0x18032DFE0 (sub_18032DFE0.c)
 *     sub_1803EE8FC @ 0x1803EE8FC (sub_1803EE8FC.c)
 *     ??$common_mktime@_J@@YA_JQEAUtm@@_N@Z @ 0x180404C9C (--$common_mktime@_J@@YA_JQEAUtm@@_N@Z.c)
 *     sub_180539240 @ 0x180539240 (sub_180539240.c)
 *     sub_180599868 @ 0x180599868 (sub_180599868.c)
 *     sub_18059A9AC @ 0x18059A9AC (sub_18059A9AC.c)
 * Callees:
 *     sub_18007A58C @ 0x18007A58C (sub_18007A58C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007A4D0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int (__fastcall *v6)(__int64, __int64); // rbx
  __int64 v7; // rax
  __int64 result; // rax
  int v9; // ecx
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF

  if ( InitOnceExecuteOnce(&InitOnce, (PINIT_ONCE_FN)InitFn, 0LL, 0LL)
    && a1
    && (v6 = (unsigned int (__fastcall *)(__int64, __int64))qword_180701B48,
        v7 = ((__int64 (__fastcall *)(__int64))GetWindowDpiAwarenessContext_0)(a1),
        v6(v7, -4LL)) )
  {
    result = ((__int64 (__fastcall *)(__int64))GetDpiForWindow_0)(a1);
    v9 = result;
  }
  else
  {
    sub_18007A58C(&v10, &v11);
    result = v10;
    v9 = v11;
  }
  if ( a2 )
    *a2 = result;
  if ( a3 )
    *a3 = v9;
  return result;
}
