/*
 * XREFs of sub_18008413C @ 0x18008413C
 * Callers:
 *     sub_180083CBC @ 0x180083CBC (sub_180083CBC.c)
 * Callees:
 *     sub_180084898 @ 0x180084898 (sub_180084898.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void sub_18008413C()
{
  DWORD SysColor; // edi
  __int64 v1; // rcx
  _RTL_CRITICAL_SECTION *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  _RTL_CRITICAL_SECTION *v6; // rax
  __int64 v7; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF

  SysColor = GetSysColor(5);
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
  EnterCriticalSection(v2);
  v5 = 0LL;
  if ( (unsigned int)sub_180084898() )
  {
    do
    {
      v7 = Global_WindowsStorage_Untyped_rgshil(v4, v3);
      (*(void (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(v5 + v7) + 160LL))(
        *(_QWORD *)(v5 + v7),
        SysColor,
        v8);
      v5 += 8LL;
    }
    while ( v5 < 48 );
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
  LeaveCriticalSection(v6);
}
