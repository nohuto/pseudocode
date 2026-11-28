/*
 * XREFs of ?_InitSSO@CFDFolderNotifySource@@AAEXXZ @ 0x69B8EBD5
 * Callers:
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CGKPAX@Z @ 0x69B91100 (-s_InitThreadProc@CFDFolderNotifySource@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureEventName@CFDFolderNotifySource@@AAEJXZ @ 0x69B8E106 (-_EnsureEventName@CFDFolderNotifySource@@AAEJXZ.c)
 */

void __thiscall CFDFolderNotifySource::_InitSSO(CFDFolderNotifySource *this)
{
  PVOID *v2; // ebx
  HANDLE v3; // eax
  const WCHAR *v4; // [esp-4h] [ebp-28h]
  PSECURITY_DESCRIPTOR v5; // [esp-4h] [ebp-28h]
  _SECURITY_ATTRIBUTES EventAttributes; // [esp+Ch] [ebp-18h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [esp+18h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-8h] BYREF

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = (PVOID *)((char *)this + 16);
  if ( !*((_DWORD *)this + 4) && CoInitializeEx(0, 4u) >= 0 )
  {
    if ( CoCreateInstance(&CLSID_PublicationServices, 0, 1u, &_GUID_af61e1bc_1bca_45ec_8563_f557a9b8ef68, &ppv) >= 0 )
    {
      if ( *((_DWORD *)this + 2) )
        goto LABEL_17;
      if ( CFDFolderNotifySource::_EnsureEventName(this) >= 0
        && ConvertStringSecurityDescriptorToSecurityDescriptorW(
             L"D:(A;;FA;;;S-1-5-80-2620923248-4247863784-3378508180-2659151310-2535246811)",
             1u,
             &SecurityDescriptor,
             0) )
      {
        v4 = (const WCHAR *)*((_DWORD *)this + 3);
        EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
        EventAttributes.nLength = 12;
        EventAttributes.bInheritHandle = 0;
        v3 = CreateEventW(&EventAttributes, 0, 0, v4);
        v5 = SecurityDescriptor;
        *((_DWORD *)this + 2) = v3;
        LocalFree(v5);
      }
      if ( *((_DWORD *)this + 2) )
      {
LABEL_17:
        if ( (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, const wchar_t *, int, char *))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               *((_DWORD *)this + 3),
               L"ShellPublishing",
               40,
               (char *)this + 16) >= 0
          && !RegisterWaitForSingleObject(
                (PHANDLE)this + 1,
                *((HANDLE *)this + 2),
                CFDFolderNotifySource::s_PubSvcListenerCallback,
                *v2,
                0xFFFFFFFF,
                0) )
        {
          (*(void (__thiscall **)(_DWORD, LPVOID, PVOID))(*(_DWORD *)ppv + 16))(
            *(_DWORD *)(*(_DWORD *)ppv + 16),
            ppv,
            *v2);
          *v2 = 0;
        }
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoUninitialize();
  }
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
}
