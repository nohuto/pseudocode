/*
 * XREFs of ?_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z @ 0x69A2ECBD
 * Callers:
 *     ?_EraseThread@CCDBurn@@CGKPAX@Z @ 0x69A2EE80 (-_EraseThread@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CEraseEventHandler@@QAE@PAVCCDBurn@@@Z @ 0x69A27E19 (--0CEraseEventHandler@@QAE@PAVCCDBurn@@@Z.c)
 *     ?Release@CEraseEventHandler@@UAGKXZ @ 0x69A2AE70 (-Release@CEraseEventHandler@@UAGKXZ.c)
 *     ?_SetProgress@CCDBurn@@AAEXK@Z @ 0x69A336A1 (-_SetProgress@CCDBurn@@AAEXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AAEXI@Z @ 0x69A336D5 (-_SetStatus@CCDBurn@@AAEXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AAEXJ@Z @ 0x69A33731 (-_SetTimeRemaining@CCDBurn@@AAEXJ@Z.c)
 */

HRESULT __thiscall CCDBurn::_EraseDisc(CCDBurn *this, struct IDiscRecorder2 *a2)
{
  HRESULT Instance; // esi
  OLECHAR *v4; // edi
  HANDLE ProcessHeap; // eax
  CEraseEventHandler *v6; // eax
  IUnknown *v7; // eax
  CEraseEventHandler *v8; // edi
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-38h]
  _BYTE v12[12]; // [esp+10h] [ebp-24h] BYREF
  DWORD pdwCookie; // [esp+1Ch] [ebp-18h] BYREF
  LPVOID ppv[5]; // [esp+20h] [ebp-14h] BYREF

  CCDBurn::_SetStatus(this, 0x3121u);
  CCDBurn::_SetTimeRemaining(this, 0);
  CCDBurn::_SetProgress(this, 0);
  ppv[0] = 0;
  ppv[4] = 0;
  Instance = CoCreateInstance(&CLSID_MsftDiscFormat2Erase, 0, 0x17u, &_GUID_27354156_8f64_5b0f_8f00_5d77afbe261e, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, struct IDiscRecorder2 *))(*(_DWORD *)ppv[0] + 48))(
                 *(_DWORD *)(*(_DWORD *)ppv[0] + 48),
                 ppv[0],
                 a2);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv[0] + 56))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 56),
                   ppv[0],
                   0);
      if ( Instance >= 0 )
      {
        v4 = SysAllocString(L"Windows");
        Instance = (*(int (__thiscall **)(_DWORD, LPVOID, OLECHAR *))(*(_DWORD *)ppv[0] + 68))(
                     *(_DWORD *)(*(_DWORD *)ppv[0] + 68),
                     ppv[0],
                     v4);
        SysFreeString(v4);
        if ( Instance >= 0 )
        {
          LODWORD(v11) = 32;
          ProcessHeap = GetProcessHeap();
          v6 = (CEraseEventHandler *)HeapAlloc(ProcessHeap, 8u, v11);
          if ( !v6 )
          {
            std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
            _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
          }
          v7 = (IUnknown *)CEraseEventHandler::CEraseEventHandler(v6, this);
          if ( v7 )
          {
            v8 = (CEraseEventHandler *)&v7[5];
            Instance = ConnectToConnectionPoint(
                         v7 + 5,
                         &IID_DDiscFormat2EraseEvents,
                         1,
                         (IUnknown *)ppv[0],
                         &pdwCookie,
                         0);
            if ( Instance >= 0 )
            {
              Instance = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv[0] + 76))(
                           *(_DWORD *)(*(_DWORD *)ppv[0] + 76),
                           ppv[0]);
              ConnectToConnectionPoint(0, &IID_DDiscFormat2EraseEvents, 0, (IUnknown *)ppv[0], &pdwCookie, 0);
            }
            CEraseEventHandler::Release(v8);
          }
          else
          {
            Instance = -2147024882;
          }
        }
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
