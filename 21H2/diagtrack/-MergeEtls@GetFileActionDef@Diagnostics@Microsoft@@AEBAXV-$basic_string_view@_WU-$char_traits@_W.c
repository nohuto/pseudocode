/*
 * XREFs of ?MergeEtls@GetFileActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1802800A0
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18027F000 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BCB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009FDC4 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall Microsoft::Diagnostics::GetFileActionDef::MergeEtls(__int64 a1, __int128 *a2, __int64 a3)
{
  unsigned __int64 *result; // rax
  __int64 (__fastcall ***v5)(); // rdx
  unsigned __int64 *v6; // rax
  __int64 v7; // r8
  unsigned __int64 *v8; // rax
  unsigned int v9; // [rsp+20h] [rbp-79h] BYREF
  __int128 v10; // [rsp+30h] [rbp-69h] BYREF
  __int128 v11; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v12[8]; // [rsp+50h] [rbp-49h] BYREF
  char v13; // [rsp+90h] [rbp-9h]
  __int64 (__fastcall **v14)(); // [rsp+A0h] [rbp+7h] BYREF
  __int128 v15; // [rsp+A8h] [rbp+Fh]
  __int64 (__fastcall ***v16)(); // [rsp+D8h] [rbp+3Fh]

  v9 = 0;
  v12[0] = off_1802E4538;
  v12[1] = a3;
  v12[7] = v12;
  v13 = 1;
  *(_QWORD *)&v10 = &v9;
  *((_QWORD *)&v10 + 1) = a3;
  v14 = off_1802E4568;
  v15 = v10;
  v16 = &v14;
  *(_QWORD *)&v10 = L"*.etl";
  *((_QWORD *)&v10 + 1) = 5LL;
  v11 = *a2;
  result = (unsigned __int64 *)Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
                                 &v11,
                                 &v10,
                                 (__int64)&v14,
                                 (__int64)v12);
  if ( v16 )
  {
    v5 = &v14;
    LOBYTE(v5) = v16 != &v14;
    result = (unsigned __int64 *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v16)[4])(
                                   v16,
                                   v5);
  }
  if ( v9 )
  {
    v6 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (unsigned __int64 *)(a3 + 152),
           L"Merge succeeded, but some events were lost: ");
    v8 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v6, v9, v7);
    return Microsoft::Diagnostics::WideStringStream::operator<<(v8, L"\r\n");
  }
  return result;
}
