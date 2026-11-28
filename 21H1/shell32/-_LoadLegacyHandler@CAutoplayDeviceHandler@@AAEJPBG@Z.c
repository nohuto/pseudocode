/*
 * XREFs of ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AAEJPBG@Z @ 0x69B5334E
 * Callers:
 *     ?Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z @ 0x69B4F2C0 (-Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetDeviceProperties@@YGJPBGPAPAUIHWDeviceCustomProperties@@@Z @ 0x69B4E804 (-GetDeviceProperties@@YGJPBGPAPAUIHWDeviceCustomProperties@@@Z.c)
 */

HRESULT __thiscall CAutoplayDeviceHandler::_LoadLegacyHandler(LPVOID *this, WCHAR *a2)
{
  PCWSTR *v3; // ebx
  HRESULT DeviceProperties; // esi
  unsigned int v5; // kr00_4
  char *v6; // ecx
  __int16 v7; // ax
  char **v9; // [esp+10h] [ebp-A0h]
  char *v10; // [esp+14h] [ebp-9Ch]
  LPVOID pv; // [esp+18h] [ebp-98h] BYREF
  void *v12; // [esp+1Ch] [ebp-94h] BYREF
  WCHAR pszOutBuf[70]; // [esp+20h] [ebp-90h] BYREF
  int v14; // [esp+ACh] [ebp-4h]

  v10 = (char *)(this + 2);
  CoTaskMemFree(this[2]);
  v3 = (PCWSTR *)(this + 3);
  CoTaskMemFree(this[3]);
  v9 = (char **)(this + 4);
  CoTaskMemFree(this[4]);
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  v12 = 0;
  v14 = 0;
  DeviceProperties = GetDeviceProperties(&v12, a2, (const unsigned __int16 *)this);
  if ( DeviceProperties >= 0 )
  {
    DeviceProperties = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, char *))(*(_DWORD *)v12 + 24))(
                         *(_DWORD *)(*(_DWORD *)v12 + 24),
                         v12,
                         L"DeviceHandlers",
                         v10);
    if ( DeviceProperties >= 0 )
    {
      DeviceProperties = (*(int (__thiscall **)(_DWORD, void *, const WCHAR *, PCWSTR *))(*(_DWORD *)v12 + 24))(
                           *(_DWORD *)(*(_DWORD *)v12 + 24),
                           v12,
                           L"Label",
                           v3);
      if ( DeviceProperties >= 0 )
      {
        DeviceProperties = SHLoadIndirectString(*v3, pszOutBuf, 0x40u, 0);
        if ( DeviceProperties >= 0 )
        {
          CoTaskMemFree((LPVOID)*v3);
          v5 = wcslen(pszOutBuf);
          DeviceProperties = _AllocStringWorker<CTCoAllocPolicy>(pszOutBuf, v5, v5, (char **)v3);
          if ( DeviceProperties >= 0 )
          {
            DeviceProperties = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int, LPVOID *))(*(_DWORD *)v12 + 28))(
                                 *(_DWORD *)(*(_DWORD *)v12 + 28),
                                 v12,
                                 L"Icons",
                                 1,
                                 &pv);
            if ( DeviceProperties >= 0 )
            {
              v6 = (char *)pv + 4;
              do
              {
                v7 = *(_WORD *)v6;
                v6 += 2;
              }
              while ( v7 );
              DeviceProperties = _AllocStringWorker<CTCoAllocPolicy>(
                                   (const WCHAR *)pv + 2,
                                   (v6 - ((_BYTE *)pv + 6)) >> 1,
                                   (v6 - ((_BYTE *)pv + 6)) >> 1,
                                   v9);
              CoTaskMemFree(pv);
            }
          }
        }
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  return DeviceProperties;
}
