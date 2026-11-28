/*
 * XREFs of ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1801F97B0
 * Callers:
 *     ?g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1801F9950 (-g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18001F4B4 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18001F590 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall EnterpriseChromeManager::WinEventProc(
        EnterpriseChromeManager *this,
        __int64 a2,
        int a3,
        HWND a4,
        int a5,
        unsigned int a6)
{
  struct EnterpriseChromeManager *v8; // r14
  unsigned __int64 v9; // rbp
  signed int CurrentApartmentId; // edi
  __int64 v11; // rbx
  int v12; // esi
  int v13; // esi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = a2;
  v8 = g_enterpriseChromeManager;
  v9 = ((unsigned __int64)g_enterpriseChromeManager + 40) & -(__int64)(g_enterpriseChromeManager != 0LL);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v9 + 0x2C)) || *(_DWORD *)(v9 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&a6);
  if ( CurrentApartmentId >= 0 && a6 != *(_DWORD *)(v9 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v9) ? 0x8001010E : 0;
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId);
  if ( !a5 )
  {
    v15 = 0LL;
    if ( a4 )
    {
      v11 = *((_QWORD *)v8 + 46);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      (*(void (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, a4, &v15);
    }
    v12 = a3 - 10;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 0x8000 )
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v8 + 47) + 40LL))(*((_QWORD *)v8 + 47), v15);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v8 + 47) + 32LL))(*((_QWORD *)v8 + 47));
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v8 + 47) + 24LL))(*((_QWORD *)v8 + 47), v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v9);
}
