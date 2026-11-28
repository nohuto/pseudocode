/*
 * XREFs of ?_IsIMAPISupported@CCDBurn@@CGHXZ @ 0x6996DB71
 * Callers:
 *     ?Start@CCDBurn@@UAGJIPAPAXPAI@Z @ 0x6996D9D0 (-Start@CCDBurn@@UAGJIPAPAXPAI@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YGJH@Z @ 0x69A28C2F (-CDBurn_OnDeviceAdded@@YGJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CCDBurn::_IsIMAPISupported()
{
  int v0; // ebx
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  unsigned int v3[5]; // [esp+14h] [ebp-14h] BYREF

  v0 = 0;
  v3[4] = 0;
  ppv = 0;
  if ( CoCreateInstance(&CLSID_MsftDiscMaster2, 0, 0x4017u, &_GUID_27354130_7f64_5b0f_8f00_5d77afbe261e, &ppv) >= 0
    && (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 40))(
         *(_DWORD *)(*(_DWORD *)ppv + 40),
         ppv,
         v3) >= 0 )
  {
    LOBYTE(v0) = LOWORD(v3[0]) != 0;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v0;
}
