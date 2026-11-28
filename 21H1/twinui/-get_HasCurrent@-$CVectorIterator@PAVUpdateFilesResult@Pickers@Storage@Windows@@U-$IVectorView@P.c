/*
 * XREFs of ?get_HasCurrent@?$CVectorIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UAGJPAE@Z @ 0x1032D670
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::get_HasCurrent(
        int a1,
        bool *a2)
{
  int result; // eax
  unsigned int v3; // [esp+Ch] [ebp-4h] BYREF

  *a2 = 0;
  result = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)(a1 + 20) + 28))(
             *(_DWORD *)(**(_DWORD **)(a1 + 20) + 28),
             *(_DWORD *)(a1 + 20),
             &v3);
  if ( result >= 0 )
    *a2 = *(_DWORD *)(a1 + 16) < v3;
  return result;
}
