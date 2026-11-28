/*
 * XREFs of ?IndexOf@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@PAIPAE@Z @ 0x1021C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::IndexOf(
        int a1,
        int a2,
        int a3,
        int a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, int, int, int); // ecx

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, int))(**(_DWORD **)(a1 + 48) + 36);
  return v4(v4, *(_DWORD *)(a1 + 48), a2, a3, a4);
}
