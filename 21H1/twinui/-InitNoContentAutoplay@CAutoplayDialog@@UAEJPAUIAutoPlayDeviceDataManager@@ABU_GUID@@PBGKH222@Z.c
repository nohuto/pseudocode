/*
 * XREFs of ?InitNoContentAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z @ 0x101CF230
 * Callers:
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z @ 0x101C98F0 (-InitNoContentAutoplay@CAutoPlayUI@@UAGJPAUIAutoPlayDeviceDataManager@@ABU_GUID@@PBGKH222@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 *     ?Init@CAutoPlayHandlerChooser@@UAEJPBG00@Z @ 0x101CB500 (-Init@CAutoPlayHandlerChooser@@UAEJPBG00@Z.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IAEJPBG@Z @ 0x101CBF8A (-SetToastText@CAutoPlayHandlerChooser@@IAEJPBG@Z.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 */

int __userpurge CAutoplayDialog::InitNoContentAutoplay@<eax>(
        CAutoplayDialog *this@<ecx>,
        int a2@<edi>,
        struct IAutoPlayDeviceDataManager *a3,
        const struct _GUID *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        int a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        unsigned __int16 *a10)
{
  unsigned int v11; // kr00_4
  int Instance; // esi
  unsigned int v13; // kr04_4
  unsigned int v14; // kr08_4
  unsigned int v15; // kr0C_4
  signed int v16; // eax
  HANDLE EventW; // eax
  signed int LastError; // eax
  bool v19; // sf
  HANDLE v20; // eax
  signed int v21; // eax
  bool v22; // sf
  _DWORD *v23; // edi
  int v26; // [esp-4h] [ebp-1Ch]
  unsigned __int16 *v27; // [esp+8h] [ebp-10h] BYREF
  unsigned __int16 *v28; // [esp+Ch] [ebp-Ch] BYREF
  WCHAR Buffer[2]; // [esp+10h] [ebp-8h] BYREF
  LPVOID pv; // [esp+14h] [ebp-4h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_DWORD *)WPP_GLOBAL_Control + 14), *((_DWORD *)WPP_GLOBAL_Control + 15), a5);
  }
  v11 = wcslen(a5);
  Instance = _AllocStringWorker<CTCoAllocPolicy>(a5, v11, v11, (unsigned __int16 **)this + 2);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
      (int *)this + 64,
      (int)a3);
    *((_DWORD *)this + 57) = a6;
    *((_DWORD *)this + 72) = a7;
    *((struct _GUID *)this + 6) = *a4;
    if ( StringFromGUID2((const GUID *const)this + 6, (LPOLESTR)this + 8, 39) )
    {
      Instance = 0;
      if ( a8 )
      {
        v13 = wcslen(a8);
        Instance = _AllocStringWorker<CTCoAllocPolicy>(a8, v13, v13, (unsigned __int16 **)this + 74);
      }
      if ( a9 )
      {
        v14 = wcslen(a9);
        Instance = _AllocStringWorker<CTCoAllocPolicy>(a9, v14, v14, (unsigned __int16 **)this + 3);
      }
      if ( Instance >= 0 )
      {
        if ( a10 )
        {
          v15 = wcslen(a10);
          v16 = _AllocStringWorker<CTCoAllocPolicy>(a10, v15, v15, (unsigned __int16 **)this + 75);
          *((_DWORD *)this + 57) |= 4u;
          Instance = v16;
        }
        if ( Instance >= 0 )
        {
          EventW = CreateEventW(0, 1, 0, 0);
          *((_DWORD *)this + 62) = EventW;
          if ( EventW )
            goto LABEL_19;
          LastError = GetLastError();
          Instance = LastError;
          v19 = LastError < 0;
          if ( LastError > 0 )
          {
            Instance = (unsigned __int16)LastError | 0x80070000;
            v19 = 1;
          }
          if ( !v19 )
          {
LABEL_19:
            v20 = CreateEventW(0, 1, 0, 0);
            *((_DWORD *)this + 63) = v20;
            if ( v20 )
              goto LABEL_23;
            v21 = GetLastError();
            Instance = v21;
            v22 = v21 < 0;
            if ( v21 > 0 )
            {
              Instance = (unsigned __int16)v21 | 0x80070000;
              v22 = 1;
            }
            if ( !v22 )
            {
LABEL_23:
              v23 = (_DWORD *)((char *)this + 280);
              Instance = CoCreateInstance(
                           &CLSID_AutoplayDeviceHandler,
                           0,
                           3u,
                           &_GUID_a74de05b_c901_4506_a161_7f66e5f908f9,
                           (LPVOID *)this + 70);
              if ( Instance >= 0 )
              {
                Instance = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *))(*(_DWORD *)*v23 + 12))(
                             *(_DWORD *)(*(_DWORD *)*v23 + 12),
                             *v23,
                             a5);
                if ( Instance >= 0 )
                {
                  Instance = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 **))(*(_DWORD *)*v23 + 36))(
                               *(_DWORD *)(*(_DWORD *)*v23 + 36),
                               *v23,
                               &v27);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 **))(*(_DWORD *)*v23 + 32))(
                                 *(_DWORD *)(*(_DWORD *)*v23 + 32),
                                 *v23,
                                 &v28);
                    if ( Instance >= 0 )
                    {
                      Instance = SHFormatResMessageArgAlloc((int)&_ImageBase, 9979, Buffer, a2);
                      if ( Instance >= 0 )
                      {
                        Instance = CAutoPlayHandlerChooser::Init(
                                     (unsigned __int16 **)this,
                                     v27,
                                     *(unsigned __int16 **)Buffer,
                                     v28);
                        if ( Instance >= 0 )
                        {
                          Instance = SHFormatResMessageArgAlloc((int)&_ImageBase, 9991, (LPWSTR)&pv, v26);
                          if ( Instance >= 0 )
                          {
                            Instance = CAutoPlayHandlerChooser::SetToastText((LPVOID *)this, (unsigned __int16 *)pv);
                            CoTaskMemFree(pv);
                          }
                        }
                        CoTaskMemFree(*(LPVOID *)Buffer);
                      }
                      CoTaskMemFree(v28);
                    }
                    CoTaskMemFree(v27);
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return Instance;
}
