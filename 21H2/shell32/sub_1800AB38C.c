/*
 * XREFs of sub_1800AB38C @ 0x1800AB38C
 * Callers:
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 *     sub_1800AC8C4 @ 0x1800AC8C4 (sub_1800AC8C4.c)
 *     sub_18028B98C @ 0x18028B98C (sub_18028B98C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1800AB38C()
{
  DWORD *v0; // rax
  volatile signed __int32 *Value; // rax
  volatile signed __int32 *v2; // rbx
  int v4; // edi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( *(_DWORD *)Global_WindowsStorage_dwThreadBindCtx() == -1 )
    return 0LL;
  v0 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
  Value = (volatile signed __int32 *)TlsGetValue(*v0);
  v2 = Value;
  if ( !Value )
    return 0LL;
  _InterlockedIncrement(Value + 2);
  v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, const WCHAR *, __int64 *))(*(_QWORD *)Value + 80LL))(
         Value,
         L"SyncShellExecute",
         &v5);
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v5)(v5, &iid, &v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
  if ( v4 < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return 1LL;
}
