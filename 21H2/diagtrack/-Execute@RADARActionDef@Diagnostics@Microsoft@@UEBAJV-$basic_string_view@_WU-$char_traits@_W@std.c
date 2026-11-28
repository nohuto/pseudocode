/*
 * XREFs of ?Execute@RADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180294500
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18005C168 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x180294644 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RADARActionDef::Execute(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned __int64 *v7; // rax
  unsigned __int64 *v8; // rax
  char **v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 result; // rax
  __int64 v14; // [rsp+40h] [rbp-88h] BYREF
  char v15; // [rsp+48h] [rbp-80h]
  _QWORD v16[2]; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-68h] BYREF
  char *Src[6]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    if ( *(_BYTE *)(a1 + 144) )
    {
      v7 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"-wait ");
      v8 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, *(_QWORD *)(a1 + 136));
      Microsoft::Diagnostics::WideStringStream::operator<<(v8, L" ");
    }
    Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"-watson");
    v14 = *(_QWORD *)(a1 + 136);
    v15 = 1;
    v9 = Src;
    if ( Src[3] >= (char *)8 )
      v9 = (char **)Src[0];
    v16[0] = v9;
    v16[1] = Src[2];
    v10 = (_QWORD *)(a1 + 104);
    v11 = *(_QWORD *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v10 = (_QWORD *)*v10;
    v17[0] = v10;
    v17[1] = v11;
    Microsoft::Diagnostics::RADARActionDef::LaunchRADARProcess(
      a4,
      a3,
      (unsigned int)v17,
      (unsigned int)v16,
      (__int64)&v14);
    std::wstring::_Tidy_deallocate(Src);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
                           v12);
  }
  return result;
}
