/*
 * XREFs of ?AppClosing@MsaWindowManagerImpl@@UAGJPAUIImmersiveApplication@@@Z @ 0x1009F570
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AAEJXZ @ 0x102DA278 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AAEJXZ.c)
 */

int __userpurge MsaWindowManagerImpl::AppClosing@<eax>(
        unsigned int a1@<esi>,
        MsaWindowManagerImpl *this,
        struct IImmersiveApplication *a3)
{
  void *v3; // eax
  void *v5; // eax
  const char *v6; // [esp+0h] [ebp-8h]
  int v7; // [esp+4h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 8) )
  {
    v7 = 0;
    v3 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, const wchar_t *, int *))(*(_DWORD *)a3 + 44))(
                   *(_DWORD *)(*(_DWORD *)a3 + 44),
                   a3,
                   L"Windows.ContactSupport_cw5n1h2txyewy!App",
                   &v7);
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        v3,
        a1,
        v6,
        v7);
    }
    else if ( v7 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 44));
      v5 = (void *)MsaWindowManagerImpl::_NotifyAppClosingListeners((MsaWindowManagerImpl *)((char *)this - 52));
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          v5,
          a1,
          v6,
          v7);
      if ( this != (MsaWindowManagerImpl *)-44 )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 44));
    }
  }
  return 0;
}
