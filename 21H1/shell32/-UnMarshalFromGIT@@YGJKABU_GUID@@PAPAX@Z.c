/*
 * XREFs of ?UnMarshalFromGIT@@YGJKABU_GUID@@PAPAX@Z @ 0x6994AFC3
 * Callers:
 *     ?GIT_CancelProgressUI@@YGJK@Z @ 0x69902CFB (-GIT_CancelProgressUI@@YGJK@Z.c)
 *     ?GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z @ 0x6994AEA7 (-GIT_RegisterProgress@@YGJKABU_GUID@@PAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z @ 0x6994AF40 (-GIT_UnregisterProgress@@YGJKABU_GUID@@K@Z.c)
 *     ?_InvokeThreadProc@CNavigateAndSelectAsync@@AAEJXZ @ 0x69B32466 (-_InvokeThreadProc@CNavigateAndSelectAsync@@AAEJXZ.c)
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 *     ?_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z @ 0x69C6D665 (-_DoDragDrop@CSendToMenu@@AAEJPAUHWND__@@PAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PBG@Z.c)
 *     ?_IsDropTarget@CSendToMenu@@AAEHPAUIShellItem2@@@Z @ 0x69C6DCC4 (-_IsDropTarget@CSendToMenu@@AAEHPAUIShellItem2@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge UnMarshalFromGIT@<eax>(int a1@<edx>, int a2@<ecx>, _DWORD *a3, const struct _GUID *a4, void **a5)
{
  HRESULT v6; // edi
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  if ( !a2 )
    return -2147024809;
  v6 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0, 1u, &_GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, _DWORD *))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           a2,
           a1,
           a3);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
