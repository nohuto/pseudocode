/*
 * XREFs of ?OnCreated@CExecuteRunAppFilter@@UAGJPAUICreateProcessOutputs@@@Z @ 0x69CF4840
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CExecuteRunAppFilter::OnCreated(IUnknown **this, struct ICreateProcessOutputs *a2)
{
  HANDLE *v2; // ecx
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF

  if ( IUnknown_QueryService(this[2], &IID_ICreatedProcess, &_GUID_c2b937aa_3110_4398_8a56_f34c6342d244, &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, struct ICreateProcessOutputs *))(*(_DWORD *)ppvOut + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
      ppvOut,
      a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  v2 = (HANDLE *)this[4];
  if ( !v2 )
    return 0;
  if ( *v2 )
  {
    CloseHandle(*v2);
    this[4]->__vftable = 0;
    v2 = (HANDLE *)this[4];
  }
  return (*(int (__thiscall **)(_DWORD, struct ICreateProcessOutputs *, HANDLE *))(*(_DWORD *)a2 + 12))(
           *(_DWORD *)(*(_DWORD *)a2 + 12),
           a2,
           v2);
}
