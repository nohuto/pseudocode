/*
 * XREFs of ?GetMany@?$CVectorIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UAGJIPAPAUIUpdateFilesResult@Pickers@Storage@Windows@@PAI@Z @ 0x1032BF10
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::GetMany(
        int a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, _DWORD, int, int, _DWORD *); // ecx
  int result; // eax

  v4 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int, _DWORD *))(**(_DWORD **)(a1 + 20) + 36);
  result = v4(v4, *(_DWORD *)(a1 + 20), *(_DWORD *)(a1 + 16), a2, a3, a4);
  if ( result >= 0 )
    *(_DWORD *)(a1 + 16) += *a4;
  return result;
}
