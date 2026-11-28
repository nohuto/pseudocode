/*
 * XREFs of ?_IsFilteredSet@SQM@@YGHPAUIShellItem@@@Z @ 0x69CB8EEA
 * Callers:
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YGIPAUIShellItem@@@Z @ 0x69CB8DD6 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YGIPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 */

int __usercall SQM::_IsFilteredSet@<eax>(_DWORD **a1@<ecx>, int a2@<esi>)
{
  int v2; // ebx
  int v4; // [esp+4h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF
  void *v6; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  if ( GetParentAndChildIDListFromItem(a1, (int)&_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v6, &pv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID, int *, int))(*(_DWORD *)v6 + 84))(
           *(_DWORD *)(*(_DWORD *)v6 + 84),
           v6,
           pv,
           &v4,
           a2) >= 0 )
      LOBYTE(v2) = v4 == 1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    CoTaskMemFree(pv);
  }
  return v2;
}
