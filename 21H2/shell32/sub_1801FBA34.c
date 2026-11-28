/*
 * XREFs of sub_1801FBA34 @ 0x1801FBA34
 * Callers:
 *     sub_1801FC12C @ 0x1801FC12C (sub_1801FC12C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1801FBA34(__int64 a1)
{
  LPRUNNINGOBJECTTABLE v2; // rcx
  LPRUNNINGOBJECTTABLE pprot; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 1048) )
  {
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE, _QWORD))pprot->lpVtbl->Revoke)(pprot, *(unsigned int *)(a1 + 1048));
      v2 = pprot;
      *(_DWORD *)(a1 + 1048) = 0;
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))v2->lpVtbl->Release)(v2);
    }
  }
}
