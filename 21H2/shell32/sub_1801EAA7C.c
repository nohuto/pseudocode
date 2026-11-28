/*
 * XREFs of sub_1801EAA7C @ 0x1801EAA7C
 * Callers:
 *     unknown_libname_740 @ 0x1801E93E0 (unknown_libname_740.c)
 *     sub_1801E9400 @ 0x1801E9400 (sub_1801E9400.c)
 *     OpenAs_RunDLLW @ 0x1801E9DE0 (OpenAs_RunDLLW.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1801EAA7C(__int64 a1)
{
  int result; // eax
  __int64 v3; // rcx
  tagMSG Msg; // [rsp+20h] [rbp-48h] BYREF

  result = SHSetThreadRef(0LL);
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  while ( *(_DWORD *)(a1 + 8) )
  {
    result = GetMessageW(&Msg, 0LL, 0, 0);
    if ( result )
    {
      TranslateMessage(&Msg);
      result = DispatchMessageW(&Msg);
    }
  }
  return result;
}
