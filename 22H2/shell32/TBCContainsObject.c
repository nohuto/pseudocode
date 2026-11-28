/*
 * XREFs of TBCContainsObject @ 0x180071B78
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180071390 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18007290C (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ICIX2SEI @ 0x18028A63C (ICIX2SEI.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCContainsObject(__int64 a1)
{
  __int64 v1; // rcx
  DWORD *v2; // rax
  volatile signed __int32 *Value; // rax
  volatile signed __int32 *v4; // rbx
  int v6; // edi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  if ( *(_DWORD *)Global_WindowsStorage_dwThreadBindCtx(a1) == -1 )
    return 0LL;
  v2 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx(v1);
  Value = (volatile signed __int32 *)TlsGetValue(*v2);
  v4 = Value;
  if ( !Value )
    return 0LL;
  _InterlockedIncrement(Value + 2);
  v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, const WCHAR *, __int64 *))(*(_QWORD *)Value + 80LL))(
         Value,
         L"SyncShellExecute",
         &v7);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v7)(
           v7,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v6 < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return 1LL;
}
