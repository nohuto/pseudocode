/*
 * XREFs of ?get_Description@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010B480
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081C34 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::get_Description(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        HSTRING *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // rax
  wchar_t *v6; // rcx
  int ResourceStringById; // eax
  unsigned int v8; // edi
  int String; // eax
  WCHAR *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rax
  PCNZWCH sourceString[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v5 = *((_QWORD *)this + 31);
  v6 = L"SystemSettings_Personalize_LockScreenAppsTileAccDesc";
  if ( *(_BYTE *)(v5 + 249) )
    v6 = L"SystemSettings_Personalize_LockScreenAppsBadgeAccDesc";
  pv = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)v6,
                         (unsigned __int16 **)&pv,
                         a3);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x177,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)ResourceStringById);
    goto LABEL_15;
  }
  memset(sourceString, 0, 24);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
             (__int64)sourceString,
             pv,
             (unsigned int)(*((_DWORD *)this + 58) + 1));
  v8 = String;
  v10 = (WCHAR *)sourceString[0];
  if ( String < 0 )
  {
    v11 = 379LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)String);
    goto LABEL_13;
  }
  v12 = -1LL;
  do
    ++v12;
  while ( sourceString[0][v12] );
  String = WindowsCreateString(sourceString[0], v12, a2);
  v8 = String;
  if ( String < 0 )
  {
    v11 = 380LL;
    goto LABEL_11;
  }
  v8 = 0;
LABEL_13:
  if ( v10 )
    CoTaskMemFree(v10);
LABEL_15:
  if ( pv )
    CoTaskMemFree(pv);
  return v8;
}
