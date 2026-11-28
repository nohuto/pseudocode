/*
 * XREFs of ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x1800B04E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180051EC4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180068F40 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6c56532664adc161c6f3b171024301e1___ @ 0x1800B05DC (Windows--Internal--ComTaskPool--QueueTask__lambda_6c56532664adc161c6f3b171024301e1___.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CRudeWindowManager::RudeWindowStateChanged(CRudeWindowManager *this, unsigned __int8 a2, HWND a3)
{
  int v5; // esi
  int v6; // eax
  int CallbackArray; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  struct IObjectArray *v11; // [rsp+38h] [rbp-20h] BYREF
  int v12; // [rsp+40h] [rbp-18h]
  HWND v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IObjectArray *v15; // [rsp+60h] [rbp+8h] BYREF

  v5 = a2;
  if ( *((_BYTE *)this + 56) != a2 || *((HWND *)this + 6) != a3 )
  {
    *((_BYTE *)this + 56) = a2;
    *((_QWORD *)this + 6) = a3;
    *((_DWORD *)this + 15) = a2;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HWND))(**((_QWORD **)this + 16) + 24LL))(
           *((_QWORD *)this + 16),
           *((_QWORD *)this + 15),
           a2,
           a3);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6A,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
        (const char *)(unsigned int)v6);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v15);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 8, &v15);
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6D,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
        (const char *)(unsigned int)CallbackArray);
    }
    else
    {
      v11 = v15;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v11);
      v12 = v5;
      v13 = a3;
      v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_6c56532664adc161c6f3b171024301e1___(
              v9,
              v8,
              *((unsigned int *)this + 28),
              &v11);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x76,
          (__int64)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
          (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v15);
  }
}
