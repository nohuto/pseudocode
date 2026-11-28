/*
 * XREFs of ?_CreateDiscRecorder@CCDBurn@@CGJQAGPAPAUIDiscRecorder2@@@Z @ 0x69A2D516
 * Callers:
 *     ?_GetNextDiscRecorder@CCDBurn@@CGJPAUIEnumVARIANT@@PAPAUIDiscRecorder2@@@Z @ 0x69A306E0 (-_GetNextDiscRecorder@CCDBurn@@CGJPAUIEnumVARIANT@@PAPAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall CCDBurn::_CreateDiscRecorder(int a1, _DWORD *a2)
{
  HRESULT Instance; // esi
  LPVOID v5; // eax
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  *a2 = 0;
  Instance = CoCreateInstance(&CLSID_MsftDiscRecorder2, 0, 0x17u, &_GUID_27354133_7f64_5b0f_8f00_5d77afbe261e, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv[0] + 52))(
                 *(_DWORD *)(*(_DWORD *)ppv[0] + 52),
                 ppv[0],
                 a1);
    if ( Instance >= 0 )
    {
      v5 = ppv[0];
      ppv[0] = 0;
      *a2 = v5;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
