/*
 * XREFs of ?GetStringRepresentation@CObservableItem@@UAGJPAPAUHSTRING__@@@Z @ 0x69BC9920
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CObservableItem::GetStringRepresentation(CObservableItem *this, HSTRING *a2)
{
  int v2; // ecx
  int v3; // edx

  v2 = 0;
  *a2 = 0;
  v3 = *((_DWORD *)this + 19);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v3 + 32))(*(_DWORD *)(*(_DWORD *)v3 + 32), v3, a2);
  return v2;
}
