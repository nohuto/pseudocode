/*
 * XREFs of sub_180120E30 @ 0x180120E30
 * Callers:
 *     sub_18004291C @ 0x18004291C (sub_18004291C.c)
 * Callees:
 *     sub_1800498A4 @ 0x1800498A4 (sub_1800498A4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180120E30(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  NTSTATUS (__cdecl *v5)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG); // r10
  HMODULE v10; // rax

  v5 = RtlSubscribeWnfStateChangeNotification_0;
  if ( RtlSubscribeWnfStateChangeNotification_0 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, _QWORD, _DWORD, _DWORD))v5)(
             a1,
             a2,
             a3,
             a4,
             a5,
             0LL,
             0,
             0);
  v10 = sub_1800498A4();
  RtlSubscribeWnfStateChangeNotification_0 = (NTSTATUS (__cdecl *)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG))GetProcAddress(v10, "RtlSubscribeWnfStateChangeNotification");
  v5 = RtlSubscribeWnfStateChangeNotification_0;
  if ( RtlSubscribeWnfStateChangeNotification_0 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, _QWORD, _DWORD, _DWORD))v5)(
             a1,
             a2,
             a3,
             a4,
             a5,
             0LL,
             0,
             0);
  else
    return 3221225785LL;
}
