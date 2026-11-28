/*
 * XREFs of ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800F2F90
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F2A5C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800F2D28 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800F2E98 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x1803CEE00 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x1803CEF50 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 * Callees:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x18003D010 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800C02B0 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     GetUrlSchemeW @ 0x1800DB204 (GetUrlSchemeW.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800F1094 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800F3448 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F35C8 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F3DC8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F3FE8 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1800F4050 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x18010889C (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180113F38 (__report_rangecheckfailure.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue@@@details@wil@@QEAA_NXZ @ 0x18012B5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommende.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x1804BC4D8 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x1804BC5CC (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CAutoComplete::_StartCompletion(CAutoComplete *this, int a2, int a3)
{
  LPCWSTR *v5; // rdi
  char *v6; // r8
  int v7; // eax
  const WCHAR *v8; // rcx
  int v9; // esi
  PWSTR v10; // rax
  struct _DPA *v11; // rcx
  int v12; // eax
  HWND v13; // rcx
  int v14; // eax
  int *Ptr; // rax
  PCWSTR *v16; // r15
  const WCHAR *v17; // rcx
  int v18; // ebp
  int UrlSchemeW; // r12d
  int SpecialPrefixLen; // r14d
  bool v21; // zf
  int v22; // r8d
  int v23; // ebp
  int v24; // esi
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  LPARAM lParam; // [rsp+40h] [rbp-10E8h] BYREF
  int v29; // [rsp+4Ch] [rbp-10DCh]
  int v30; // [rsp+50h] [rbp-10D8h]
  WCHAR String2[2088]; // [rsp+A0h] [rbp-1088h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_Browseui_AutoComplete_StartCompletion_Start,
      *((const wchar_t **)this + 144));
  v5 = (LPCWSTR *)((char *)this + 1152);
  v6 = (char *)*((_QWORD *)this + 144);
  if ( v6 )
    StringCchCopyW((char *)String2, 2084LL, v6);
  CAutoComplete::_GetEditText(this);
  if ( *v5 )
  {
    v7 = lstrlenW(*v5);
    v8 = (const WCHAR *)*((_QWORD *)this + 144);
    v9 = v7;
  }
  else
  {
    v9 = 0;
    v8 = 0LL;
  }
  v10 = StrStrW(v8, L"\\\\");
  if ( v10 && v10 != *v5 )
  {
LABEL_25:
    CAutoComplete::_HideDropDown(this);
    goto LABEL_54;
  }
  if ( a3 && !v9 && *((_DWORD *)this + 290) >= 2u )
  {
    v9 = 1;
    **v5 = 1;
    *((_WORD *)*v5 + 1) = 0;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FECJKDropDownRecommendedIssue>::GetImpl'::`2'::impl) )
  {
    if ( !*((_QWORD *)this + 154) || !*v5 || CompareStringOrdinal(*v5, -1, String2, -1, 1) != 2 )
      goto LABEL_18;
  }
  else if ( !*((_QWORD *)this + 154) || !*v5 || StrCmpIW(*v5, String2) )
  {
LABEL_18:
    v11 = (struct _DPA *)*((_QWORD *)this + 161);
    if ( v11 )
    {
      v12 = SendMessageW((HWND)v11, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v12 != -1 )
      {
        v13 = (HWND)*((_QWORD *)this + 161);
        v30 = 15;
        v29 = 0;
        SendMessageW(v13, 0x102Bu, v12, (LPARAM)&lParam);
      }
    }
    if ( !v9 )
    {
      if ( !*v5 )
        goto LABEL_54;
      CAutoComplete::_StopSearch((unsigned __int16 **)this);
      if ( *v5 )
      {
        SetStr((unsigned __int16 **)this + 144, 0LL);
        *((_DWORD *)this + 290) = 0;
      }
      goto LABEL_25;
    }
    v16 = (PCWSTR *)((char *)this + 1232);
    v17 = (const WCHAR *)*((_QWORD *)this + 154);
    if ( v17 )
      v18 = lstrlenW(v17);
    else
      v18 = 0;
    UrlSchemeW = 0;
    if ( (*((_BYTE *)this + 1256) & 8) != 0 )
      SpecialPrefixLen = CACBackgroundJob::GetSpecialPrefixLen(*v5);
    else
      SpecialPrefixLen = 0;
    if ( v18 )
    {
      v21 = (*((_BYTE *)this + 1252) & 2) == 0;
      if ( (*((_BYTE *)this + 1252) & 2) != 0 )
      {
LABEL_58:
        if ( v21 )
          v18 = SpecialPrefixLen;
        v23 = v18 + 1;
        v24 = v9 - 1;
        if ( (int)StringCchCopyW((char *)String2, 2084LL, (char *)*v5) >= 0 )
        {
          if ( v24 > 0 )
          {
            v25 = v24;
            do
            {
              if ( String2[v25] == 92 || String2[v25] == 47 && UrlSchemeW == 1 )
                break;
              if ( v25 < v23 )
                break;
              --v24;
              --v25;
            }
            while ( v24 > 0 );
          }
          v26 = 2LL * v24 + 2;
          if ( v26 >= 0x1048 )
            _report_rangecheckfailure();
          *(WCHAR *)((char *)String2 + v26) = 0;
          if ( CAutoComplete::_StartSearch(this, String2) )
            SetStr((unsigned __int16 **)this + 154, String2);
        }
        goto LABEL_54;
      }
      if ( (SpecialPrefixLen <= 0
         || SpecialPrefixLen >= v9
         || !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(*v16))
        && !StrCmpNIW(*v16, *v5, v18)
        && !StrChrIW(&(*v5)[v18], 0x5Cu) )
      {
        if ( !StrChrIW(&(*v5)[v18], 0x2Fu) || (UrlSchemeW = GetUrlSchemeW(*v5), UrlSchemeW != 1) )
        {
          if ( *((_QWORD *)this + 150) )
            CAutoComplete::_UpdateCompletion(this, *v5, v22, a2);
          goto LABEL_54;
        }
      }
    }
    v21 = (*((_BYTE *)this + 1252) & 2) == 0;
    goto LABEL_58;
  }
  v11 = (struct _DPA *)*((_QWORD *)this + 160);
  if ( !v11 || !IsWindowVisible((HWND)v11) )
  {
    v14 = *((_DWORD *)this + 310);
    if ( v14 != -1 && (*((_BYTE *)this + 1256) & 1) != 0 )
    {
      v11 = (struct _DPA *)*((_QWORD *)this + 150);
      if ( v11 )
      {
        if ( *((_DWORD *)this + 311) != v14
          || (Ptr = (int *)g_pfn_DPA_GetPtr(v11, *((int *)this + 310)),
              CACString::_StrCmpLocaleW(
                (CACString *)Ptr[2],
                0x1001u,
                (const unsigned __int16 *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
                -1,
                *v5,
                -1)) )
        {
          CAutoComplete::_ShowDropDown(this);
        }
      }
    }
  }
LABEL_54:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer((__int64)v11, &ShellTraceId_Browseui_AutoComplete_StartCompletion_Stop, *v5);
}
