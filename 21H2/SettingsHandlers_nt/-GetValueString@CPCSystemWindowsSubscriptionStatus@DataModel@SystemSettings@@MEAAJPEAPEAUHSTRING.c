/*
 * XREFs of ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18007EE90
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180017F14 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180085E88 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        HSTRING *a2)
{
  HRESULT v4; // eax
  HRESULT v5; // edi
  HRESULT v6; // eax
  HSTRING v7; // rbx
  void (__fastcall *v8)(HSTRING, HSTRING *); // rdi
  unsigned __int16 **StringRawBuffer; // rbx
  wchar_t *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  const WCHAR *v13; // rax
  HSTRING v14; // rax
  HSTRING v15; // rcx
  HSTRING v17; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v18; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v19; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pdwValue; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  const WCHAR *v24; // [rsp+68h] [rbp-98h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-90h] BYREF
  HSTRING string; // [rsp+88h] [rbp-78h] BYREF
  _WORD v27[264]; // [rsp+90h] [rbp-70h] BYREF

  pv = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v27[0] = 0;
  pdwValue = 0;
  v4 = SLGetWindowsInformationDWORD(L"ConsumeAddonPolicySet", &pdwValue);
  v5 = v4;
  if ( v4 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v4);
    goto LABEL_35;
  }
  if ( pdwValue && **((_DWORD **)this + 30) )
  {
    v17 = 0LL;
    v18 = 0LL;
    string = 0LL;
    v6 = WindowsCreateStringReference(
           L"Windows.System.Internal.Clip.SubscriptionsManager",
           0x31u,
           &hstringHeader,
           &string);
    if ( v6 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
      JUMPOUT(0x18007F1EDLL);
    }
    v17 = 0LL;
    v5 = RoActivateInstance(string, &v19);
    if ( v5 >= 0 )
    {
      if ( *(_QWORD *)&GUID_7036cf0c_e000_4301_9c6e_96061663576c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
        && *(_QWORD *)GUID_7036cf0c_e000_4301_9c6e_96061663576c.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
      {
        v7 = v19;
        v17 = v19;
        goto LABEL_12;
      }
      v5 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, HSTRING *))v19)(
             v19,
             &GUID_7036cf0c_e000_4301_9c6e_96061663576c,
             &v17);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v7 = v17;
LABEL_12:
    if ( v5 >= 0 )
    {
      v8 = *(void (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v7 + 64LL);
      WindowsDeleteString(v18);
      v18 = 0LL;
      v8(v7, &v18);
      if ( WindowsIsStringEmpty(v18) )
      {
        if ( !(unsigned int)BrandingLoadStringForEdition(
                              L"Basebrd",
                              12LL,
                              *(unsigned int *)(*((_QWORD *)this + 30) + 4LL),
                              v27,
                              260,
                              0) )
        {
          v5 = -2147467259;
          goto LABEL_31;
        }
        StringRawBuffer = (unsigned __int16 **)v27;
      }
      else
      {
        StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(v18, 0LL);
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 30) + 8LL) == 2 )
      {
        if ( pv )
        {
          CoTaskMemFree(pv);
          pv = 0LL;
        }
        v10 = L"SystemSettings_Activation_SubscriptionExpired";
      }
      else
      {
        if ( pv )
        {
          CoTaskMemFree(pv);
          pv = 0LL;
        }
        v10 = L"SystemSettings_Activation_SubscriptionActive";
      }
      v23 = -1LL;
      v22 = -1LL;
      v11 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
              (SystemSettings::DataModel *)v10,
              (const unsigned __int16 *)&pv,
              StringRawBuffer);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = (unsigned int)v11;
LABEL_32:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
LABEL_33:
        WindowsDeleteString(v18);
        v18 = 0LL;
        v15 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v15 + 16LL))(v15);
        }
        goto LABEL_35;
      }
      v13 = &pszDefault;
      if ( pv )
        v13 = (const WCHAR *)pv;
      v24 = v13;
      v19 = 0LL;
      v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&v19, &v24);
      v14 = v19;
      v19 = 0LL;
      *a2 = v14;
      WindowsDeleteString(0LL);
      if ( v5 >= 0 )
        goto LABEL_33;
    }
LABEL_31:
    v12 = (unsigned int)v5;
    goto LABEL_32;
  }
LABEL_35:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v5);
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v5;
}
