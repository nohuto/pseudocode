/*
 * XREFs of sub_1800EE254 @ 0x1800EE254
 * Callers:
 *     sub_1800EE220 @ 0x1800EE220 (sub_1800EE220.c)
 *     sub_180434F50 @ 0x180434F50 (sub_180434F50.c)
 *     sub_18043AFD0 @ 0x18043AFD0 (sub_18043AFD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800EE254(DirectUI::ElementWithHWND *a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805B90D8;
  v2 = *((_QWORD *)a1 + 39);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 224LL))(v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 39) + 16LL))(*((_QWORD *)a1 + 39));
    *((_QWORD *)a1 + 39) = 0LL;
  }
  DirectUI::ElementWithHWND::~ElementWithHWND(a1);
}
