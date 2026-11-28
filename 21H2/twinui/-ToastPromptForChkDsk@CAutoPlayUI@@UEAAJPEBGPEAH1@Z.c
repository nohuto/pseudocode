/*
 * XREFs of ?ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z @ 0x180169920
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000D5F0 (SHFormatResMessageArgAlloc.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800434E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x180168120 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1802EDD20 (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 */

__int64 __fastcall CAutoPlayUI::ToastPromptForChkDsk(CAutoPlayUI *this, const WCHAR *a2, int *a3, int *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v9; // rcx
  int SystemToastPrompt; // esi
  HANDLE EventW; // rax
  signed int LastError; // eax
  struct ISystemToastPrompt *v13; // rdi
  const unsigned __int16 *v14; // rdx
  HSTRING *v15; // rax
  int v16; // ecx
  BOOL v17; // eax
  __int64 v19; // [rsp+30h] [rbp-39h] BYREF
  struct ISystemToastPrompt *v20; // [rsp+38h] [rbp-31h] BYREF
  int v21; // [rsp+40h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-21h] BYREF
  HSTRING string[4]; // [rsp+50h] [rbp-19h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v9 = *((_QWORD *)this + 2);
  SystemToastPrompt = 0;
  if ( v9 )
  {
    WaitForSingleObject(*(HANDLE *)(v9 + 368), 0xFFFFFFFF);
    LeaveCriticalSection(v4);
    WaitForSingleObject(*((HANDLE *)this + 8), 0xFFFFFFFF);
    EnterCriticalSection(v4);
  }
  if ( ((*((_QWORD *)this + 9) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 9) = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      SystemToastPrompt = LastError;
      if ( LastError > 0 )
        SystemToastPrompt = (unsigned __int16)LastError | 0x80070000;
    }
    *((_BYTE *)this + 80) = SystemToastPrompt >= 0;
  }
  LeaveCriticalSection(v4);
  *a3 = 0;
  *a4 = 0;
  if ( SystemToastPrompt >= 0 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    SystemToastPrompt = GetSystemToastPrompt(&v20);
    if ( SystemToastPrompt >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      v13 = v20;
      SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64 *))(*(_QWORD *)v20 + 48LL))(
                            v20,
                            5LL,
                            &v19);
      if ( SystemToastPrompt >= 0 )
      {
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, a2);
        SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)v13 + 56LL))(
                              v13,
                              v19,
                              1LL,
                              string[0]);
        if ( SystemToastPrompt >= 0 )
        {
          SystemToastPrompt = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9995LL, (__int64)&pv);
          if ( SystemToastPrompt >= 0 )
          {
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)string,
              (const WCHAR *)pv);
            SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)v13 + 56LL))(
                                  v13,
                                  v19,
                                  2LL,
                                  string[0]);
            if ( SystemToastPrompt >= 0 )
            {
              v15 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[29])v14);
              SystemToastPrompt = (*(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, HSTRING, int *))(*(_QWORD *)v13 + 32LL))(
                                    v13,
                                    v19,
                                    *v15,
                                    &v21);
              if ( SystemToastPrompt >= 0 )
              {
                EnterCriticalSection(v4);
                v16 = v21;
                v17 = !v21 && *((_BYTE *)this + 80);
                *a3 = v17;
                *a4 = v16 == 1;
                *((_BYTE *)this + 80) = 0;
                LeaveCriticalSection(v4);
              }
            }
            CoTaskMemFree(pv);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  return (unsigned int)SystemToastPrompt;
}
