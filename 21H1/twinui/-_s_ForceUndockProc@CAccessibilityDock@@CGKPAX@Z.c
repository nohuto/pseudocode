/*
 * XREFs of ?_s_ForceUndockProc@CAccessibilityDock@@CGKPAX@Z @ 0x101A0AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

DWORD __stdcall CAccessibilityDock::_s_ForceUndockProc(CMarshaledInterface *a1)
{
  void *v2[3]; // [esp+10h] [ebp-10h] BYREF
  int v3; // [esp+1Ch] [ebp-4h]

  v2[0] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v2);
  v2[0] = 0;
  if ( *(_DWORD *)a1
    && CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface::CMarshalStream **)a1,
         &_GUID_157733fd_a592_42e5_b594_248468c5a81b,
         v2,
         1) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v2[0] + 12))(
      *(_DWORD *)(*(_DWORD *)v2[0] + 12),
      v2[0],
      *((_DWORD *)a1 + 1));
  }
  v3 = 0;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)a1);
  v3 = -1;
  operator delete(a1);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v2);
  return 0;
}
