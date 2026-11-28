/*
 * XREFs of ?SetForeground@GamingOverlayExperienceManager@@UEAAJXZ @ 0x18024BE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetForeground(GamingOverlayExperienceManager *this)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+48h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 24LL))(*((_QWORD *)this + 11));
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3CE,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v3 = *((_QWORD *)this + 9);
  if ( !v3 )
  {
    v4 = -2147467261;
    v5 = 978LL;
    v6 = 2147500035LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v6);
    goto LABEL_23;
  }
  if ( !*((_QWORD *)this + 14) )
  {
    v4 = -2147467261;
    v5 = 979LL;
    v6 = 2147500035LL;
    goto LABEL_12;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 48LL))(v3, 10LL);
  v4 = v7;
  if ( v7 < 0 )
  {
    v5 = 983LL;
LABEL_11:
    v6 = (unsigned int)v7;
    goto LABEL_12;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 104LL))(
         *((_QWORD *)this + 9),
         *((_QWORD *)this + 14));
  v4 = v7;
  if ( v7 < 0 )
  {
    v5 = 984LL;
    goto LABEL_11;
  }
  v15 = 0LL;
  v8 = *((_QWORD *)this + 9);
  *((_BYTE *)this + 1024) = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v15);
  v4 = v9;
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 988LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v10);
    goto LABEL_22;
  }
  hWnd = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15 + 24LL))(v15, &hWnd);
  v4 = v12;
  if ( v12 < 0 )
  {
    v10 = (unsigned int)v12;
    v11 = 991LL;
    goto LABEL_21;
  }
  if ( !hWnd || !SetForegroundWindow(hWnd) )
  {
    v4 = -2147467259;
    v11 = 999LL;
    v10 = 2147500037LL;
    goto LABEL_21;
  }
  v4 = 0;
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
LABEL_23:
  if ( this != (GamingOverlayExperienceManager *)-144LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  return v4;
}
