/*
 * XREFs of ?s_RegistryChangeCB@CRegistryChangeListener@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x69CF6460
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __userpurge CRegistryChangeListener::s_RegistryChangeCB(
        int a1@<esi>,
        PTP_CALLBACK_INSTANCE a2,
        PVOID a3,
        PTP_WAIT a4,
        TP_WAIT_RESULT a5)
{
  LPVOID ppv; // [esp+4h] [ebp-8h] BYREF
  void *v6; // [esp+8h] [ebp-4h] BYREF

  if ( CoInitializeEx(0, 6u) >= 0 )
  {
    if ( CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0, 1u, &_GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, LPVOID, PVOID, GUID *, void **, int))(*(_DWORD *)ppv + 20))(
             *(_DWORD *)(*(_DWORD *)ppv + 20),
             ppv,
             a3,
             &_GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
             &v6,
             a1) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, int *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v6 + 16))(
          *(_DWORD *)(*(_DWORD *)v6 + 16),
          v6,
          dword_698577B0,
          0,
          0,
          0,
          0);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoUninitialize();
  }
}
