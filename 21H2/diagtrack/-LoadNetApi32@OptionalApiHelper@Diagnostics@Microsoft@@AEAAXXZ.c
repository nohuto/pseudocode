/*
 * XREFs of ?LoadNetApi32@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AC4E8
 * Callers:
 *     ?IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801AC4C0 (-IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x180186E24 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::LoadNetApi32(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  bool v2; // zf
  HMODULE *v3; // rdi
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  HMODULE v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]

  v7 = 0LL;
  v2 = *((_BYTE *)this + 2) == 0;
  v8 = 0;
  if ( v2 )
  {
    v3 = (HMODULE *)((char *)this + 424);
    Library = LoadLibraryExW(L"Netapi32.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      v3,
      Library);
    if ( *v3 )
    {
      ProcAddress = GetProcAddress(*v3, "NetGetAadJoinInformation");
      v6 = *v3;
      *((_QWORD *)this + 56) = ProcAddress;
      *((_QWORD *)this + 57) = GetProcAddress(v6, "NetFreeAadJoinInformation");
    }
    *((_BYTE *)this + 2) = 1;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v7);
}
