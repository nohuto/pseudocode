/*
 * XREFs of ?GetBindableActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UAGJPAPAU?$IObservableVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@@Z @ 0x1021BE30
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::GetBindableActionControls(
        int a1,
        int a2)
{
  return (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, int))(a1 + 28))(
           ***(_DWORD ***)(a1 + 28),
           *(_DWORD *)(a1 + 28),
           &_GUID_ff6e21da_4a28_5523_99c2_63f93999354c,
           a2);
}
