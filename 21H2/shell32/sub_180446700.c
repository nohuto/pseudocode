/*
 * XREFs of sub_180446700 @ 0x180446700
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034B0B8 @ 0x18034B0B8 (sub_18034B0B8.c)
 *     sub_180446A28 @ 0x180446A28 (sub_180446A28.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180446700(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 ID; // bx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp+37h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    ppv = DirectUI::Button::Click;
    if ( sub_18034B0B8((__int64 (__fastcall **)(char *))&ppv, (_QWORD *)(a2 + 8)) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( (unsigned __int16)StrToID(L"HomeGroupOnlyMemberPasswordLink") == ID
        || (unsigned __int16)StrToID(L"HomeGroupOnlyMemberPasswordShield") == ID )
      {
        ppv = 0LL;
        if ( CoCreateInstance(&stru_180625C80, 0LL, 0x17u, &stru_180623D18, &ppv) >= 0 )
          (*(void (__fastcall **)(LPVOID, const wchar_t *, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            L"Microsoft.HomeGroup",
            L"Passkey",
            *((_QWORD *)a1 + 27));
        goto LABEL_20;
      }
      if ( (unsigned __int16)StrToID(L"ViewHomegroupSettingsLink") == ID )
      {
        ppv = 0LL;
        if ( CoCreateInstance(&stru_180625C80, 0LL, 0x17u, &stru_180623D18, &ppv) >= 0 )
          (*(void (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            L"Microsoft.HomeGroup",
            0LL,
            *((_QWORD *)a1 + 27));
LABEL_20:
        sub_1800056F0((__int64 *)&ppv);
        goto LABEL_21;
      }
      if ( (unsigned __int16)StrToID(L"OpenTroubleshooterLink") == ID )
      {
        pExecInfo.cbSize = 112;
        memset(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.fMask = 512;
        pExecInfo.lpFile = L"%systemroot%\\System32\\msdt.exe";
        pExecInfo.lpParameters = L"-id HomegroupDiagnostic";
        pExecInfo.nShow = 1;
        ShellExecuteExW(&pExecInfo);
      }
      else if ( (unsigned __int16)StrToID(L"HomeGroupCreateButton") == ID
             || (unsigned __int16)StrToID(L"HomeGroupJoinButton") == ID
             || (unsigned __int16)StrToID(L"HomeGroupMergeButton") == ID
             || (unsigned __int16)StrToID(L"HomeGroupPasswordButton") == ID
             || (unsigned __int16)StrToID(L"HomeGroupAutoCreatedWizardLink") == ID
             || (unsigned __int16)StrToID(L"HomeGroupAutoCreatedWizardShield") == ID )
      {
        sub_180446A28(a1);
      }
    }
  }
LABEL_21:
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
