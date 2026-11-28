/*
 * XREFs of ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x69A37A60
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Unmarshal@GlobalInterfaceTable@@SGJKABU_GUID@@PAPAX@Z @ 0x69A390BB (-Unmarshal@GlobalInterfaceTable@@SGJKABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CWRLObjectWithGITSite::GetSite(RTL_SRWLOCK *this, const struct _GUID *a2, void **a3)
{
  PVOID v3; // edi
  _DWORD **Ptr; // ecx
  int v5; // ebx
  const struct _GUID *v7; // [esp+0h] [ebp-10h]
  void **v8; // [esp+4h] [ebp-Ch]

  v3 = 0;
  *a3 = 0;
  AcquireSRWLockShared(this + 2);
  Ptr = (_DWORD **)this[4].Ptr;
  if ( Ptr )
  {
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**Ptr)(**Ptr, Ptr, a2, a3);
  }
  else
  {
    v3 = this[3].Ptr;
    v5 = -2147467259;
  }
  ReleaseSRWLockShared(this + 2);
  if ( v3 )
    return GlobalInterfaceTable::Unmarshal((unsigned int)a3, v7, v8);
  return v5;
}
