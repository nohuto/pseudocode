/*
 * XREFs of ?_GetKnownFolderMatchForSQMFromItem@@YGIPAUIShellItem@@@Z @ 0x69CB491C
 * Callers:
 *     ?_GetSQMMatchFromScopeItem@@YGIPAUIShellItem@@@Z @ 0x69CB49A2 (-_GetSQMMatchFromScopeItem@@YGIPAUIShellItem@@@Z.c)
 *     _GetKnownFolderMatchForSQM@8 @ 0x69CB4B86 (_GetKnownFolderMatchForSQM@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall _GetKnownFolderMatchForSQMFromItem(void *this)
{
  void *v1; // esi
  unsigned int v2; // edi
  int v3; // ebx
  char v5[4]; // [esp+Ch] [ebp-Ch] BYREF
  void *v6; // [esp+10h] [ebp-8h]
  void *ppv; // [esp+14h] [ebp-4h] BYREF

  v1 = this;
  v2 = 0;
  v6 = this;
  v3 = 9;
  do
  {
    if ( v2 >= 20 )
      break;
    if ( SHGetKnownFolderItem(
           *(GUID **)((char *)&off_6982AD10 + v2 * 4),
           KF_FLAG_DONT_VERIFY,
           0,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) >= 0 )
    {
      if ( !(*(int (__thiscall **)(_DWORD, void *, void *, int, char *))(*(_DWORD *)v1 + 28))(
              *(_DWORD *)(*(_DWORD *)v1 + 28),
              v6,
              ppv,
              0x10000000,
              v5) )
        v3 = dword_6982AD14[v2];
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      v1 = v6;
    }
    v2 += 2;
  }
  while ( v3 == 9 );
  return v3;
}
