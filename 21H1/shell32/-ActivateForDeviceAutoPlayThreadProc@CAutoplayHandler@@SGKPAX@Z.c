/*
 * XREFs of ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SGKPAX@Z @ 0x69B4D730
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCLSIDFromString@8 @ 0x698D8950 (_SHCLSIDFromString@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?Release@CAutoplayHandler@@UAGKXZ @ 0x69B509C0 (-Release@CAutoplayHandler@@UAGKXZ.c)
 */

DWORD __stdcall CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc(CAutoplayHandler *a1)
{
  LSTATUS v1; // eax
  HRESULT v2; // esi
  size_t v4; // [esp-4h] [ebp-248h]
  CLSID pclsid; // [esp+10h] [ebp-234h] BYREF
  DWORD pdwType; // [esp+20h] [ebp-224h] BYREF
  DWORD pcbData; // [esp+24h] [ebp-220h] BYREF
  LPVOID ppv; // [esp+28h] [ebp-21Ch] BYREF
  WCHAR pvData[266]; // [esp+2Ch] [ebp-218h] BYREF
  int v10; // [esp+240h] [ebp-4h]

  LODWORD(v4) = 520;
  memset(pvData, 0, v4);
  pcbData = 520;
  v1 = SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
         0,
         &pdwType,
         pvData,
         &pcbData);
  LOBYTE(v2) = v1;
  if ( v1 >= 0 )
  {
    ppv = 0;
    v10 = 0;
    SHCLSIDFromString(pvData, &pclsid);
    v2 = CoCreateInstance(&pclsid, 0, 1u, &_GUID_4d0bbc56_877f_463a_8252_8853f813470f, &ppv);
    if ( v2 >= 0 )
      LOBYTE(v2) = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, _DWORD))(*(_DWORD *)ppv + 28))(
                     *(_DWORD *)(*(_DWORD *)ppv + 28),
                     ppv,
                     *((_DWORD *)a1 + 14),
                     *((_DWORD *)a1 + 11),
                     *((_DWORD *)a1 + 17));
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(13, (int)"~", *((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v2);
  CAutoplayHandler::Release(a1);
  return 0;
}
