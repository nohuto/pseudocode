/*
 * XREFs of ?EnsureWinRTStatics@CInputDialExperienceManager@@AAEJXZ @ 0x1028E997
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AAEJABUInputDialMenuItem@@@Z @ 0x1028E036 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AAEJABUInputDialMenuItem@@@Z.c)
 *     ?PopulateMenu@CInputDialExperienceManager@@UAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x10290740 (-PopulateMenu@CInputDialExperienceManager@@UAEJABV-$vector@UInputDialMenuItem@@V-$allocator@UInp.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AAEJPBGIPBE@Z @ 0x10291045 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AAEJPBGIPBE@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ @ 0x10292A24 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QAEAAV01@$$QAV01@@Z @ 0x1028DB6C (--4-$unique_ptr@VCJsonSerializerHelper@@U-$default_delete@VCJsonSerializerHelper@@@std@@@std@@QA.c)
 *     ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AAEJPAPAUIPropertyValueStatics@Foundation@Windows@@@Z @ 0x1028EBC4 (-GetPropertyValueStaticInterface@CInputDialExperienceManager@@AAEJPAPAUIPropertyValueStatics@Fou.c)
 *     ??0CJsonSerializerHelper@@QAE@XZ @ 0x102A659F (--0CJsonSerializerHelper@@QAE@XZ.c)
 */

int __thiscall CInputDialExperienceManager::EnsureWinRTStatics(CInputDialExperienceManager *this)
{
  CJsonSerializerHelper *v2; // eax
  int *v3; // eax
  int *v4; // esi
  CInputDialExperienceManager *v5; // ecx
  void *PropertyValueStaticInterface; // eax
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+8h] [ebp-24h]
  void (__stdcall *v11)(PSRWLOCK); // [esp+14h] [ebp-18h] BYREF
  char *v12; // [esp+18h] [ebp-14h] BYREF
  int *v13; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]
  void *retaddr; // [esp+30h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    104,
    "EnsureWinRTStatics");
  AcquireSRWLockExclusive((PSRWLOCK)this + 96);
  v14 = 0;
  if ( !*((_DWORD *)this + 66) )
  {
    v2 = (CJsonSerializerHelper *)operator new(8u);
    v11 = (void (__stdcall *)(PSRWLOCK))v2;
    LOBYTE(v14) = 1;
    v3 = v2 ? (int *)CJsonSerializerHelper::CJsonSerializerHelper(v2) : 0;
    v13 = v3;
    LOBYTE(v14) = 2;
    std::unique_ptr<CJsonSerializerHelper>::operator=((int **)this + 66, &v13);
    LOBYTE(v14) = 0;
    v4 = v13;
    if ( v13 )
    {
      LOBYTE(v14) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13 + 1);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
      LOBYTE(v14) = 0;
      operator delete(v4);
    }
  }
  if ( !*((_DWORD *)this + 64) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 64);
    PropertyValueStaticInterface = (void *)CInputDialExperienceManager::GetPropertyValueStaticInterface(
                                             v5,
                                             (struct Windows::Foundation::IPropertyValueStatics **)this + 64);
    if ( (int)PropertyValueStaticInterface < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        PropertyValueStaticInterface,
        v8,
        v9,
        v10);
      __debugbreak();
    }
  }
  v14 = 4;
  if ( this != (CInputDialExperienceManager *)-384 )
  {
    v12 = (char *)this + 384;
    v11 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
  v14 = -1;
  return 0;
}
