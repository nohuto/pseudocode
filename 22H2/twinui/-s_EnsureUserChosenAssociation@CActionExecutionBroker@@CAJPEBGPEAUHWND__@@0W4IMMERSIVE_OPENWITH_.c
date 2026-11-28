/*
 * XREFs of ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x1801339A4
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x180133330 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAssocHandlerPromptCount@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerPromptCount@@@WRL@Microsoft@@@Details@12@@Z @ 0x180131C94 (--$As@UIAssocHandlerPromptCount@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAssocHandlers@@@Z @ 0x1801328C0 (-AreNewHandlersFound@@YA_NW4AssocType@@PEBGW4ASSOC_FILTER@@PEAPEAUIAssocHandler@@PEAPEAUIEnumAss.c)
 */

__int64 __fastcall CActionExecutionBroker::s_EnsureUserChosenAssociation(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        LPWSTR *ppwsz)
{
  LPWSTR *v5; // rsi
  unsigned __int32 v7; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF

  v5 = ppwsz;
  v7 = 0;
  v14 = 0LL;
  *ppwsz = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( (int)SHCreateAssocHandler(64LL, a1, a3, &v14) >= 0 )
  {
    ppwsz = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerPromptCount>(&v14, (__int64 *)&ppwsz) >= 0 )
      (*((void (__fastcall **)(LPWSTR *, _QWORD))*ppwsz + 3))(ppwsz, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
  }
  if ( !AreNewHandlersFound(v9, a1, v10, v11, v13) )
    v7 = SHStrDupW(a3, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v7;
}
