/*
 * XREFs of ?NextItem@CContainerIterator@@SGJPAUIEnumShellItems@@PAPAUIShellItem2@@@Z @ 0x69BA3447
 * Callers:
 *     ?s_UpdateLibraries@CPublishedItemsService@@CGKPAX@Z @ 0x69BA36C0 (-s_UpdateLibraries@CPublishedItemsService@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CContainerIterator::NextItem(int a1, _DWORD *a2)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-Ch] BYREF
  _BYTE v6[4]; // [esp+10h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, int, void **, _BYTE *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         1,
         &v5,
         v6);
  if ( !v3 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v5)(
           **(_DWORD **)v5,
           v5,
           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
