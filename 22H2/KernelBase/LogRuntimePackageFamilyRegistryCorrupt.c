/*
 * XREFs of LogRuntimePackageFamilyRegistryCorrupt @ 0x18010A608
 * Callers:
 *     ?RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z @ 0x18010A9B8 (-RepairFamilyFullNameXrefCorruption@ReservedForLocalUse@@YAXPEBGPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801024B8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     SetEventDescriptor @ 0x18010AA44 (SetEventDescriptor.c)
 */

void __fastcall LogRuntimePackageFamilyRegistryCorrupt(__int64 a1, __int64 a2)
{
  ULONG v2; // eax
  int v3; // [rsp+20h] [rbp-40h] BYREF
  ULONGLONG RegHandle; // [rsp+28h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-30h] BYREF
  __int128 v6; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v3 = 15701;
  v5 = 0LL;
  v6 = 0LL;
  SetEventDescriptor(&v5, a2);
  RegHandle = 0LL;
  *(_QWORD *)&v6 = &v3;
  *((_QWORD *)&v6 + 1) = 4LL;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, &AppModelRuntimePackageFamilyRegistryCorrupt, 2u, (PEVENT_DATA_DESCRIPTOR)&v5);
    v2 = EtwEventUnregister(RegHandle);
    if ( v2 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        860LL,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)v2);
  }
}
