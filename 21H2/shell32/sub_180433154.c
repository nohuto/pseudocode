/*
 * XREFs of sub_180433154 @ 0x180433154
 * Callers:
 *     sub_180433390 @ 0x180433390 (sub_180433390.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180433154(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *a1 = (__int64)&off_1805B3048;
  v2 = a1[40];
  a1[40] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180034C40(a1 + 41);
  sub_180034C18(a1 + 44);
  v3 = a1[45];
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
  sub_1800056F0(a1 + 45);
  DirectUI::HWNDHost::~HWNDHost((DirectUI::HWNDHost *)a1);
}
