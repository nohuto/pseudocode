/*
 * XREFs of ?RegisterForAppClose@MsaWindowManagerImpl@@UAGJPAUIMsaWindowManagerAppCloseNotification@@PAK@Z @ 0x102D9CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall MsaWindowManagerImpl::RegisterForAppClose(
        void *ecx0,
        MsaWindowManagerImpl *this,
        struct IUnknown *a3,
        unsigned int *a4)
{
  void *v4; // eax
  void *v5; // esi
  int v6; // esi
  int v7; // eax
  int v8; // esi
  unsigned int v9; // ecx
  unsigned int v11; // [esp+0h] [ebp-2Ch]
  const char *v12; // [esp+4h] [ebp-28h]
  int v13; // [esp+8h] [ebp-24h]
  int v14; // [esp+10h] [ebp-1Ch] BYREF
  int v15; // [esp+14h] [ebp-18h] BYREF
  int v16; // [esp+18h] [ebp-14h] BYREF
  int v17[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v18; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v17[0] = 0;
  v18 = -1;
  v16 = 0;
  v4 = (void *)AgileGitPtr::Initialize(
                 (AgileGitPtr *)v17,
                 (enum AgileReferenceOptions)ecx0,
                 &_GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b,
                 a3);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 40));
    v6 = *((_DWORD *)this + 8);
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 4))(
        *(_DWORD *)(*(_DWORD *)v6 + 4),
        *((_DWORD *)this + 8));
      v15 = 0;
      v16 = v6;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v15);
    }
    v7 = *((_DWORD *)this + 8);
    v8 = v17[0];
    if ( v7 != v17[0] )
    {
      if ( v17[0] )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17[0] + 4))(*(_DWORD *)(*(_DWORD *)v17[0] + 4), v17[0]);
        v7 = *((_DWORD *)this + 8);
      }
      v14 = v7;
      *((_DWORD *)this + 8) = v8;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
    }
    v9 = _InterlockedIncrement(&dword_1043B988);
    *((_DWORD *)this + 9) = v9;
    *a4 = v9;
    if ( this != (MsaWindowManagerImpl *)-40 )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 40));
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      129,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      v4,
      v11,
      v12,
      v13);
  }
  v18 = 4;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
  v18 = 5;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v17);
  return v5;
}
