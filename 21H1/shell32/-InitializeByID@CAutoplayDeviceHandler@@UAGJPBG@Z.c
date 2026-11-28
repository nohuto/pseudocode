/*
 * XREFs of ?InitializeByID@CAutoplayDeviceHandler@@UAGJPBG@Z @ 0x69B4F720
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AAEJPBGPAPAG1@Z @ 0x69B51910 (-_GetAppsInfoFromMetadata@CAutoplayDeviceHandler@@AAEJPBGPAPAG1@Z.c)
 */

int __stdcall CAutoplayDeviceHandler::InitializeByID(char **this, const unsigned __int16 *a2)
{
  unsigned int v2; // kr00_4
  int v3; // ebx
  signed int LastError; // eax
  bool v5; // sf
  CAutoplayDeviceHandler *v6; // edi
  unsigned int v7; // kr04_4
  char *v9; // [esp-18h] [ebp-278h]
  CAutoplayDeviceHandler *v10; // [esp+1Ch] [ebp-244h] BYREF
  int v11; // [esp+20h] [ebp-240h] BYREF
  unsigned __int16 *v12; // [esp+24h] [ebp-23Ch] BYREF
  void *v13; // [esp+28h] [ebp-238h] BYREF
  _BYTE v14[20]; // [esp+2Ch] [ebp-234h] BYREF
  _DWORD v15[2]; // [esp+40h] [ebp-220h] BYREF
  WCHAR SubKey[266]; // [esp+48h] [ebp-218h] BYREF
  int v17; // [esp+25Ch] [ebp-4h]

  v10 = (CAutoplayDeviceHandler *)this;
  v2 = wcslen(a2);
  v3 = _AllocStringWorker<CTCoAllocPolicy>(a2, v2, v2, this + 2);
  if ( v3 >= 0 )
  {
    v13 = 0;
    v17 = 0;
    v3 = QuerySourceCreateFromKey(
           -2147483647,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
           0,
           &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           &v13);
    if ( v3 < 0 )
      goto LABEL_22;
    v3 = (*(int (__thiscall **)(_DWORD, void *, char *, const WCHAR *, char *))(*(_DWORD *)v13 + 16))(
           *(_DWORD *)(*(_DWORD *)v13 + 16),
           v13,
           this[2],
           L"ContainerID",
           (char *)this + 556);
    if ( v3 < 0 )
      goto LABEL_22;
    qmemcpy(v14, &DEVPKEY_Device_ContainerId, sizeof(v14));
    v9 = this[139];
    v15[0] = 0;
    v15[1] = 0;
    if ( (int)DevGetObjectProperties(2, v9, 0, 1, v14, &v12, &v11) >= 0 )
    {
      DevFreeObjectProperties(v12, v11);
    }
    else
    {
      v3 = StringCchPrintfW(
             (va_list)v15,
             SubKey,
             260,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\%s",
             this[2]);
      if ( v3 < 0 )
      {
LABEL_22:
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
        return v3;
      }
      if ( !RegDeleteTreeW(HKEY_CURRENT_USER, SubKey) )
      {
        v3 = -2147023728;
        goto LABEL_22;
      }
      LastError = GetLastError();
      v3 = LastError;
      v5 = LastError < 0;
      if ( LastError <= 0 )
      {
LABEL_12:
        if ( !v5 )
        {
          v6 = v10;
          if ( CAutoplayDeviceHandler::_GetAppsInfoFromMetadata(
                 v10,
                 *((const unsigned __int16 **)v10 + 139),
                 (unsigned __int16 **)&v10,
                 &v12) < 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const WCHAR *, int))(*(_DWORD *)v13 + 16))(
                   *(_DWORD *)(*(_DWORD *)v13 + 16),
                   v13,
                   *((_DWORD *)v6 + 2),
                   L"Label",
                   (int)v6 + 12) >= 0
              && SHLoadIndirectString(*((PCWSTR *)v6 + 3), SubKey, 0x104u, 0) >= 0 )
            {
              CoTaskMemFree(*((LPVOID *)v6 + 3));
              v7 = wcslen(SubKey);
              _AllocStringWorker<CTCoAllocPolicy>(SubKey, v7, v7, (char **)v6 + 3);
            }
            if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const WCHAR *, int))(*(_DWORD *)v13 + 16))(
                   *(_DWORD *)(*(_DWORD *)v13 + 16),
                   v13,
                   *((_DWORD *)v6 + 2),
                   L"Icon",
                   (int)v6 + 16) < 0 )
              (*(void (__thiscall **)(_DWORD, void *, _DWORD, const wchar_t *, int))(*(_DWORD *)v13 + 16))(
                *(_DWORD *)(*(_DWORD *)v13 + 16),
                v13,
                *((_DWORD *)v6 + 2),
                L"Icons",
                (int)v6 + 16);
          }
          else
          {
            *((_DWORD *)v6 + 3) = v10;
            *((_DWORD *)v6 + 4) = v12;
          }
          if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const WCHAR *, int))(*(_DWORD *)v13 + 16))(
                 *(_DWORD *)(*(_DWORD *)v13 + 16),
                 v13,
                 *((_DWORD *)v6 + 2),
                 L"CustomEvent",
                 (int)v6 + 20) >= 0 )
            *((_DWORD *)v6 + 136) = 1;
        }
        goto LABEL_22;
      }
      v3 = (unsigned __int16)LastError | 0x80070000;
    }
    v5 = v3 < 0;
    goto LABEL_12;
  }
  return v3;
}
