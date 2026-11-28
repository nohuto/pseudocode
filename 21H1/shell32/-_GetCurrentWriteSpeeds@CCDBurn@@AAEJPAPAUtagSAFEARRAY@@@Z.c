/*
 * XREFs of ?_GetCurrentWriteSpeeds@CCDBurn@@AAEJPAPAUtagSAFEARRAY@@@Z @ 0x69A2F999
 * Callers:
 *     ?_InitWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A31308 (-_InitWriteSpeedSelection@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z @ 0x69A2FE07 (-_GetDiscRecorderForDrive@CCDBurn@@CGJPAUIDiscMaster2@@PBGPAPAUIDiscRecorder2@@@Z.c)
 */

HRESULT __thiscall CCDBurn::_GetCurrentWriteSpeeds(CCDBurn *this, struct tagSAFEARRAY **a2)
{
  HRESULT DiscRecorderForDrive; // esi
  const unsigned __int16 *v4; // [esp+0h] [ebp-2Ch]
  struct IDiscRecorder2 **v5; // [esp+4h] [ebp-28h]
  LPVOID ppv; // [esp+10h] [ebp-1Ch] BYREF
  struct IDiscMaster2 v7; // [esp+14h] [ebp-18h] BYREF
  LPVOID v8[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  *a2 = 0;
  v9 = 0;
  ppv = 0;
  DiscRecorderForDrive = CoCreateInstance(
                           &CLSID_MsftDiscMaster2,
                           0,
                           0x4017u,
                           &_GUID_27354130_7f64_5b0f_8f00_5d77afbe261e,
                           &ppv);
  if ( DiscRecorderForDrive >= 0 )
  {
    v7.lpVtbl = 0;
    LOBYTE(v9) = 1;
    DiscRecorderForDrive = CCDBurn::_GetDiscRecorderForDrive(&v7, v4, v5);
    if ( DiscRecorderForDrive >= 0 )
    {
      v8[0] = 0;
      LOBYTE(v9) = 2;
      DiscRecorderForDrive = CoCreateInstance(
                               &CLSID_MsftDiscFormat2Data,
                               0,
                               0x17u,
                               &_GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                               v8);
      if ( DiscRecorderForDrive >= 0 )
      {
        DiscRecorderForDrive = (*(int (__thiscall **)(_DWORD, LPVOID, struct IDiscMaster2Vtbl *))(*(_DWORD *)v8[0] + 48))(
                                 *(_DWORD *)(*(_DWORD *)v8[0] + 48),
                                 v8[0],
                                 v7.lpVtbl);
        if ( DiscRecorderForDrive >= 0 )
          DiscRecorderForDrive = (*(int (__thiscall **)(_DWORD, LPVOID, struct tagSAFEARRAY **))(*(_DWORD *)v8[0] + 144))(
                                   *(_DWORD *)(*(_DWORD *)v8[0] + 144),
                                   v8[0],
                                   a2);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return DiscRecorderForDrive;
}
