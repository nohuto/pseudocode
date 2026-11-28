/*
 * XREFs of ?GetCanonicalName@CSearchStoreCommand@@UAGJPAU_GUID@@@Z @ 0x69970390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSearchStoreCommand::GetCanonicalName(CSearchStoreCommand *this, struct _GUID *a2)
{
  int result; // eax
  int v3; // esi

  result = 0;
  v3 = *((_DWORD *)this - 2);
  a2->Data1 = *(_DWORD *)v3;
  v3 += 4;
  *(_DWORD *)&a2->Data2 = *(_DWORD *)v3;
  *(_QWORD *)a2->Data4 = *(_QWORD *)(v3 + 4);
  return result;
}
