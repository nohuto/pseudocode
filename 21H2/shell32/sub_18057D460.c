/*
 * XREFs of sub_18057D460 @ 0x18057D460
 * Callers:
 *     sub_1801EB4C0 @ 0x1801EB4C0 (sub_1801EB4C0.c)
 *     sub_1801F2444 @ 0x1801F2444 (sub_1801F2444.c)
 *     sub_180299720 @ 0x180299720 (sub_180299720.c)
 *     sub_1802D379C @ 0x1802D379C (sub_1802D379C.c)
 *     sub_1802D37F8 @ 0x1802D37F8 (sub_1802D37F8.c)
 *     sub_180345260 @ 0x180345260 (sub_180345260.c)
 *     sub_180359790 @ 0x180359790 (sub_180359790.c)
 *     sub_180359870 @ 0x180359870 (sub_180359870.c)
 *     sub_1803A9200 @ 0x1803A9200 (sub_1803A9200.c)
 *     sub_18049CB24 @ 0x18049CB24 (sub_18049CB24.c)
 *     sub_1804B0DFC @ 0x1804B0DFC (sub_1804B0DFC.c)
 *     sub_1804EE6C0 @ 0x1804EE6C0 (sub_1804EE6C0.c)
 *     sub_18050AD50 @ 0x18050AD50 (sub_18050AD50.c)
 *     sub_180519C50 @ 0x180519C50 (sub_180519C50.c)
 * Callees:
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18057D460(__int64 a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64); // rax
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  v2 = 0LL;
  sub_180077000(&ulCookie);
  v3 = (__int64 (__fastcall *)(__int64))qword_180700E20;
  if ( qword_180700E20 == -1 )
  {
    sub_180076DF8((FARPROC *)&qword_180700E20, "CreatePropertySheetPageW");
    v3 = (__int64 (__fastcall *)(__int64))qword_180700E20;
  }
  if ( v3 )
  {
    if ( *(_DWORD *)a1 > 0x58u )
    {
      *(_DWORD *)(a1 + 4) |= 0x4000u;
      *(HANDLE *)(a1 + 88) = hActCtx[0];
      v3 = (__int64 (__fastcall *)(__int64))qword_180700E20;
    }
    v2 = v3(a1);
  }
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return v2;
}
