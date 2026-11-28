/*
 * XREFs of ?_DriveAndMediaSupportErase@CCDBurn@@CGJPAUIDiscRecorder2@@PAH@Z @ 0x69A2E0FF
 * Callers:
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z @ 0x69A33FA9 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_IsMediaSupportedForImapiOperation@CCDBurn@@CGJPAUIDiscFormat2@@PAUIDiscRecorder2@@PAH@Z @ 0x69A31801 (-_IsMediaSupportedForImapiOperation@CCDBurn@@CGJPAUIDiscFormat2@@PAUIDiscRecorder2@@PAH@Z.c)
 *     ?_IsRecorderSupportedForImapiOperation@CCDBurn@@CGJPAUIDiscFormat2@@PAUIDiscRecorder2@@PAH@Z @ 0x69A31935 (-_IsRecorderSupportedForImapiOperation@CCDBurn@@CGJPAUIDiscFormat2@@PAUIDiscRecorder2@@PAH@Z.c)
 */

HRESULT __fastcall CCDBurn::_DriveAndMediaSupportErase(int a1, struct IDiscFormat2Vtbl **a2)
{
  HRESULT Instance; // esi
  struct IDiscRecorder2 *v5; // [esp+0h] [ebp-28h]
  struct IDiscRecorder2 *v6; // [esp+0h] [ebp-28h]
  int *v7; // [esp+4h] [ebp-24h]
  int *v8; // [esp+4h] [ebp-24h]
  IDiscFormat2 v9; // [esp+10h] [ebp-18h] BYREF
  LPVOID ppv[5]; // [esp+14h] [ebp-14h] BYREF

  *a2 = 0;
  ppv[0] = 0;
  ppv[4] = 0;
  Instance = CoCreateInstance(&CLSID_MsftDiscFormat2Erase, 0, 0x17u, &_GUID_27354156_8f64_5b0f_8f00_5d77afbe261e, ppv);
  if ( Instance >= 0 )
  {
    Instance = CCDBurn::_IsRecorderSupportedForImapiOperation(&v9, v5, v7);
    if ( Instance >= 0 )
    {
      if ( v9.lpVtbl )
      {
        Instance = CCDBurn::_IsMediaSupportedForImapiOperation(&v9, v6, v8);
        if ( Instance >= 0 )
          *a2 = v9.lpVtbl;
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
