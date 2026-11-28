/*
 * XREFs of ?AssocCreateAndInit@@YGJPBGABU_GUID@@PAPAX@Z @ 0x101A1895
 * Callers:
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CGJPBGPAPAG@Z @ 0x101A2464 (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CGJPBGPAPAG@Z.c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YGJPBG0PAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x103D33DC (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YGJPBG0PAW4APPLICATION_VIEW_SIZE_PREFERENC.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __userpurge AssocCreateAndInit@<eax>(
        int a1@<ecx>,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v4; // edi
  void *ppv; // [esp+10h] [ebp-4h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           a1,
           0,
           0);
    if ( v4 >= 0 )
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, const unsigned __int16 *))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
             a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
