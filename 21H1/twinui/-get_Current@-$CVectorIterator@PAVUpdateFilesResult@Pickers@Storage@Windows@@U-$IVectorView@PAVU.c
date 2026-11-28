/*
 * XREFs of ?get_Current@?$CVectorIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UAGJPAPAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z @ 0x1032D640
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::get_Current(
        int a1,
        int a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**(_DWORD **)(a1 + 20) + 24))(
           *(_DWORD *)(**(_DWORD **)(a1 + 20) + 24),
           *(_DWORD *)(a1 + 20),
           *(_DWORD *)(a1 + 16),
           a2);
}
