/*
 * XREFs of ?MoveNext@?$CVectorIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UAGJPAE@Z @ 0x1032C440
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::MoveNext(
        int *a1,
        int a2)
{
  int v2; // eax

  v2 = *a1;
  ++a1[4];
  return (*(int (__thiscall **)(_DWORD, int *, int))(v2 + 28))(*(_DWORD *)(v2 + 28), a1, a2);
}
