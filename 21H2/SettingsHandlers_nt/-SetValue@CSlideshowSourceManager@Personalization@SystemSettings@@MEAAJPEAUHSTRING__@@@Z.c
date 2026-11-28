/*
 * XREFs of ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18011DCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F5BAC (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1800F5F54 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FCA44 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FCF34 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18011C884 (-StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x180120D30 (--$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18012C184 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x1801325B4 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 *     ??$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_151997882266f397ef717a09f47eb780_@@@Z @ 0x180132AF0 (--$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::SetValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r12
  bool v5; // si
  HSTRING *v6; // r8
  int ResourceStringById; // edi
  const WCHAR *v8; // rbx
  const WCHAR *v9; // rax
  SystemSettings::Personalization::CSlideshowSingleton *v10; // rcx
  struct ILSCSlideshowFeedManager *v11; // rbx
  int FeedManager; // eax
  _DWORD *v13; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v14; // r8
  void *v15; // rcx
  HSTRING v16; // rcx
  int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  __int64 v20; // r9
  __int64 (__fastcall *v21)(struct ILSCSlideshowFeedManager *, PCWSTR); // rdi
  PCWSTR v22; // rax
  char v23; // si
  bool v25[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  int *v29; // [rsp+48h] [rbp-B8h] BYREF
  struct ILSCSlideshowFeedManager *v30; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v31; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v32; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[16]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v34[4]; // [rsp+80h] [rbp-80h] BYREF
  int v35; // [rsp+A0h] [rbp-60h]
  int *v36; // [rsp+A8h] [rbp-58h]
  int *v37; // [rsp+B0h] [rbp-50h]
  int v38; // [rsp+B8h] [rbp-48h] BYREF
  char v39; // [rsp+BCh] [rbp-44h]
  int v40; // [rsp+E0h] [rbp-20h] BYREF
  const char *v41; // [rsp+E8h] [rbp-18h]
  __int64 v42; // [rsp+F0h] [rbp-10h]
  char v43; // [rsp+F8h] [rbp-8h]
  __int64 v44; // [rsp+100h] [rbp+0h]
  _BYTE v45[144]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v46; // [rsp+198h] [rbp+98h]
  __int128 v47; // [rsp+1A0h] [rbp+A0h]
  __int64 v48; // [rsp+1B0h] [rbp+B0h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  v34[1] = 0LL;
  v34[2] = v34;
  v34[3] = 0LL;
  v35 = 0;
  v36 = &v40;
  v37 = &v38;
  v38 = 0;
  v39 = 0;
  v43 = 0;
  v40 = 0;
  v41 = "SlideshowSourceManagerSetValue";
  v42 = 0LL;
  v44 = 1LL;
  v46 = 0LL;
  memset_0(v45, 0, sizeof(v45));
  v47 = 0LL;
  v48 = 0LL;
  v34[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v34,
    StringRawBuffer);
  v5 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseL"
                                                       "ocalFoldersEntry",
                         &string,
                         v6);
  if ( ResourceStringById >= 0 )
  {
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    v9 = WindowsGetStringRawBuffer(a2, 0LL);
    v5 = CompareStringOrdinal(v9, -1, v8, -1, 0) == 2;
  }
  WindowsDeleteString(string);
  v11 = 0LL;
  v30 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    FeedManager = SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v10, &v30);
    v11 = v30;
    if ( FeedManager >= 0 )
    {
      v13 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
      if ( v13 )
      {
        if ( *v13 )
        {
          v26 = 0;
          if ( (*(int (__fastcall **)(struct ILSCSlideshowFeedManager *, int *))(*(_QWORD *)v11 + 48LL))(v11, &v26) >= 0 )
          {
            string = 0LL;
            pv = 0LL;
            if ( v26
              && ((*(void (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *, LPVOID *))(*(_QWORD *)v11 + 72LL))(
                    v11,
                    &string,
                    &pv),
                  v26) )
            {
              v31 = string;
            }
            else
            {
              v31 = (HSTRING)L"OneDriveAndThisPC";
            }
            v32 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                               (SystemSettings::Personalization *)v33,
                               (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                               v14);
            if ( v5 )
              StringRawBuffer = L"OneDriveAndThisPC";
            v29 = (int *)StringRawBuffer;
            v25[0] = !v5;
            ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
              &v32,
              v25,
              &v29,
              &v31);
            v15 = pv;
            pv = 0LL;
            CoTaskMemFree(v15);
            v16 = string;
            string = 0LL;
            CoTaskMemFree(v16);
          }
        }
      }
      if ( v5 )
      {
        v17 = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v11 + 64LL))(v11);
      }
      else
      {
        ResourceStringById = -2147418113;
        v18 = 0;
        v19 = *((_DWORD *)this + 64);
        if ( !v19 )
          goto LABEL_27;
        v20 = *((_QWORD *)this + 31);
        while ( *(HSTRING *)(v20 + 24LL * v18) != a2 )
        {
          if ( ++v18 >= v19 )
            goto LABEL_27;
        }
        v21 = *(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, PCWSTR))(*(_QWORD *)v11 + 56LL);
        v22 = WindowsGetStringRawBuffer(*(HSTRING *)(v20 + 24LL * v18 + 8), 0LL);
        v17 = v21(v11, v22);
      }
      ResourceStringById = v17;
    }
    if ( ResourceStringById >= 0 )
    {
      v23 = !v5;
      if ( HIBYTE(dword_180341790) != v23 )
      {
        HIBYTE(dword_180341790) = v23;
        v26 = 4;
        v29 = &v26;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_151997882266f397ef717a09f47eb780_>(
          &SystemSettings::Personalization::g_SlideshowSingleton,
          &v29);
      }
    }
  }
LABEL_27:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v34,
    ResourceStringById);
  if ( v11 )
    (*(void (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v11 + 16LL))(v11);
  v34[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v34);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v34);
  return (unsigned int)ResourceStringById;
}
