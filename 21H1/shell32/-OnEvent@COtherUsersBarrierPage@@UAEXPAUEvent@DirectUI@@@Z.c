/*
 * XREFs of ?OnEvent@COtherUsersBarrierPage@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFBD60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??8@YG_NABQ6G?AVUID@@XZABV0@@Z @ 0x69B3512D (--8@YG_NABQ6G-AVUID@@XZABV0@@Z.c)
 *     ?_DoWizard@COtherUsersBarrierPage@@AAEXXZ @ 0x69BFBF75 (-_DoWizard@COtherUsersBarrierPage@@AAEXXZ.c)
 */

void __thiscall COtherUsersBarrierPage::OnEvent(COtherUsersBarrierPage *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // si
  size_t v3; // [esp-4h] [ebp-68h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+10h] [ebp-54h] BYREF
  COtherUsersBarrierPage *v5; // [esp+4Ch] [ebp-18h]
  LPVOID ppv[4]; // [esp+50h] [ebp-14h] BYREF
  int v7; // [esp+60h] [ebp-4h]

  v5 = this;
  if ( a2[3] == (DirectUI::Element *)1 )
  {
    ppv[0] = DirectUI::Button::Click;
    if ( operator==(ppv, a2 + 1) )
    {
      ID = DirectUI::Element::GetID(*a2);
      if ( (unsigned __int16)StrToID(L"HomeGroupOnlyMemberPasswordLink") == ID
        || (unsigned __int16)StrToID(L"HomeGroupOnlyMemberPasswordShield") == ID )
      {
        ppv[0] = 0;
        v7 = 0;
        if ( CoCreateInstance(&CLSID_OpenControlPanel, 0, 0x17u, &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv) >= 0 )
          (*(void (__thiscall **)(_DWORD, LPVOID, const wchar_t *, const wchar_t *, _DWORD))(*(_DWORD *)ppv[0] + 12))(
            *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
            ppv[0],
            L"Microsoft.HomeGroup",
            L"Passkey",
            *((_DWORD *)v5 + 35));
        goto LABEL_19;
      }
      if ( (unsigned __int16)StrToID(L"ViewHomegroupSettingsLink") == ID )
      {
        ppv[0] = 0;
        v7 = 1;
        if ( CoCreateInstance(&CLSID_OpenControlPanel, 0, 0x17u, &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv) >= 0 )
          (*(void (__thiscall **)(_DWORD, LPVOID, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)ppv[0] + 12))(
            *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
            ppv[0],
            L"Microsoft.HomeGroup",
            0,
            *((_DWORD *)v5 + 35));
LABEL_19:
        v7 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
        goto LABEL_20;
      }
      if ( (unsigned __int16)StrToID(L"OpenTroubleshooterLink") == ID )
      {
        LODWORD(v3) = 56;
        pExecInfo.cbSize = 60;
        memset(&pExecInfo.fMask, 0, v3);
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
        COtherUsersBarrierPage::_DoWizard(v5);
      }
    }
  }
LABEL_20:
  DirectUI::Element::OnEvent(v5, (struct DirectUI::Event *)a2);
}
