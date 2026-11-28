/*
 * XREFs of ?CreateIShellBandProxyAndSetSite@@YGJPAUIUnknown@@ABU_GUID@@PAPAUIShellBandProxy@@PAPAX@Z @ 0x69CDB50F
 * Callers:
 *     ?SetSite@CISFBand@@UAGJPAUIUnknown@@@Z @ 0x69CCF6C0 (-SetSite@CISFBand@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __userpurge CreateIShellBandProxyAndSetSite@<eax>(
        int a1@<ecx>,
        LPVOID *ppv,
        const struct _GUID *a3,
        struct IShellBandProxy **a4,
        void **a5)
{
  HRESULT Instance; // edi

  Instance = CoCreateInstance(&CLSID_ShellBandProxy, 0, 1u, &_GUID_924502a7_cc8e_4f60_ae1f_f70c0a2b7a7c, ppv);
  if ( Instance >= 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*ppv + 12))(*(_DWORD *)(*(_DWORD *)*ppv + 12), *ppv, a1);
  return Instance;
}
