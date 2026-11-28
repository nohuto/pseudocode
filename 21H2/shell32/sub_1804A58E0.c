/*
 * XREFs of sub_1804A58E0 @ 0x1804A58E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C6E4 @ 0x18001C6E4 (sub_18001C6E4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804A58E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a3 + 20) == 2 )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( sub_18001C6E4((_QWORD *)(a3 + 8), &v4) )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  }
}
