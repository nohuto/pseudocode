/*
 * XREFs of sub_18044B9B0 @ 0x18044B9B0
 * Callers:
 *     sub_1801F3A68 @ 0x1801F3A68 (sub_1801F3A68.c)
 *     sub_180242680 @ 0x180242680 (sub_180242680.c)
 *     sub_18044B530 @ 0x18044B530 (sub_18044B530.c)
 *     sub_18044B8A0 @ 0x18044B8A0 (sub_18044B8A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044B9B0(__int64 a1)
{
  HRESULT RunningObjectTable; // ebx
  HRESULT v3; // eax
  LPRUNNINGOBJECTTABLE v4; // rcx
  LPRUNNINGOBJECTTABLE pprot; // [rsp+20h] [rbp-18h] BYREF

  RunningObjectTable = 1;
  if ( *(_DWORD *)(a1 + 32) )
  {
    RunningObjectTable = GetRunningObjectTable(0, &pprot);
    if ( RunningObjectTable >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, _QWORD))pprot->lpVtbl->Revoke)(
             pprot,
             *(unsigned int *)(a1 + 32));
      v4 = pprot;
      RunningObjectTable = v3;
      *(_DWORD *)(a1 + 32) = 0;
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))v4->lpVtbl->Release)(v4);
    }
  }
  return (unsigned int)RunningObjectTable;
}
