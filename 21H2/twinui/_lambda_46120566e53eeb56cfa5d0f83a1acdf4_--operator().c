/*
 * XREFs of _lambda_46120566e53eeb56cfa5d0f83a1acdf4_::operator() @ 0x1800C9F2C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_46120566e53eeb56cfa5d0f83a1acdf4___::Run @ 0x1800CA590 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_46120566e53eeb56cfa5d0f83a1acdf4___--Run.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180015AB8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180021A40 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800274D0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180033408 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x18009B558 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     _anonymous_namespace_::GetPackageFamilyNameFromAumid @ 0x18009E868 (_anonymous_namespace_--GetPackageFamilyNameFromAumid.c)
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x18009FAEC (-GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_46120566e53eeb56cfa5d0f83a1acdf4_::operator()(__int64 a1)
{
  int PackageFamilyNameFromAumid; // eax
  void **v3; // r8
  unsigned int v4; // ebx
  CallerIdentity *v5; // rdi
  int StateRegKey; // eax
  unsigned __int32 v7; // eax
  signed int v8; // eax
  HKEY v9; // rcx
  HKEY v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  HKEY phkResult; // [rsp+A0h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+30h] BYREF
  CallerIdentity *v15; // [rsp+B0h] [rbp+38h] BYREF
  CallerIdentity *v16; // [rsp+B8h] [rbp+40h] BYREF

  v15 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v15,
    0LL);
  PackageFamilyNameFromAumid = anonymous_namespace_::GetPackageFamilyNameFromAumid(
                                 *(const wchar_t **)(*(_QWORD *)a1 + 8LL),
                                 &v15);
  v4 = PackageFamilyNameFromAumid;
  if ( PackageFamilyNameFromAumid >= 0
    && (PackageFamilyNameFromAumid = CallerIdentity::GetStateHandle(v15, (unsigned __int16 *)&v16, v3),
        v4 = PackageFamilyNameFromAumid,
        PackageFamilyNameFromAumid >= 0) )
  {
    v5 = v16;
    hKey = 0LL;
    StateRegKey = CallerIdentity::GetStateRegKey(v16, 0LL, (const unsigned __int16 *)0x2001F, &hKey);
    v4 = StateRegKey;
    if ( StateRegKey >= 0 )
    {
      phkResult = 0LL;
      v7 = RegCreateKeyExW(hKey, L"PersistedTitleBarData", 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
      if ( v7 )
      {
        v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x61F,
               (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               (const char *)v7);
      }
      else
      {
        v8 = SHRegSetBOOL(phkResult, *(const unsigned __int16 **)(*(_QWORD *)a1 + 8LL), L"ExtendViewIntoTitleBar", 1);
        v4 = v8;
        if ( v8 >= 0 )
          v4 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x61F,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v8);
      }
      v9 = phkResult;
      phkResult = 0LL;
      if ( v9 )
        RegCloseKey(v9);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x61F,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)StateRegKey);
    }
    v10 = hKey;
    hKey = 0LL;
    if ( v10 )
      RegCloseKey(v10);
    CloseState(v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61F,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)PackageFamilyNameFromAumid);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
  return v4;
}
