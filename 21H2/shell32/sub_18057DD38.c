/*
 * XREFs of sub_18057DD38 @ 0x18057DD38
 * Callers:
 *     sub_1801FA670 @ 0x1801FA670 (sub_1801FA670.c)
 *     SHOpenPropSheetW @ 0x1802DAAE0 (SHOpenPropSheetW.c)
 *     sub_180345260 @ 0x180345260 (sub_180345260.c)
 *     sub_1804DA654 @ 0x1804DA654 (sub_1804DA654.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057DD38(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_180700E28;
  v2 = 0LL;
  if ( qword_180700E28 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E28, "PropertySheetW");
    v1 = qword_180700E28;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(__int64))qword_180700E28)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
