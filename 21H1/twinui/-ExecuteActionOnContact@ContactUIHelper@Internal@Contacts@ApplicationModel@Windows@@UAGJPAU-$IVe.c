/*
 * XREFs of ?ExecuteActionOnContact@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAU?$IVectorView@PAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PAUHSTRING__@@1_K2@Z @ 0x10218B20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::ExecuteActionOnContact(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  return (*(int (__thiscall **)(_DWORD, int, int, int, int, int, int, int, int, int))(*(_DWORD *)(a1 + 8) + 24))(
           *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24),
           a1 + 8,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           1);
}
