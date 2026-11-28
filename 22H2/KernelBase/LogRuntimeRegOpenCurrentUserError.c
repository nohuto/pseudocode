/*
 * XREFs of LogRuntimeRegOpenCurrentUserError @ 0x18010A7A4
 * Callers:
 *     AddPackageToFamilyXref @ 0x180086300 (AddPackageToFamilyXref.c)
 *     RemovePackageFromFamilyXref @ 0x180086F00 (RemovePackageFromFamilyXref.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801024B8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     SetEventDescriptor @ 0x18010AA44 (SetEventDescriptor.c)
 */

void __fastcall LogRuntimeRegOpenCurrentUserError(int a1, __int64 a2)
{
  ULONG v2; // eax
  ULONGLONG RegHandle; // [rsp+20h] [rbp-30h] BYREF
  __int128 v4; // [rsp+28h] [rbp-28h] BYREF
  __int128 v5; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v7; // [rsp+60h] [rbp+10h] BYREF

  v7 = a1;
  v4 = 0LL;
  v5 = 0LL;
  SetEventDescriptor(&v4, a2);
  RegHandle = 0LL;
  *(_QWORD *)&v5 = &v7;
  *((_QWORD *)&v5 + 1) = 4LL;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimeRuntimeRegOpenCurrentUserError, 2u, (PEVENT_DATA_DESCRIPTOR)&v4);
    v2 = EtwEventUnregister(RegHandle);
    if ( v2 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        780LL,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)v2);
  }
}
