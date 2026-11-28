/*
 * XREFs of ?GetMatchedFilterFromIDList@@YGJPAUIShellFolder3@@PBU_ITEMID_CHILD@@W4FC_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x69A3F396
 * Callers:
 *     _FindIDListbyFilterFlags@16 @ 0x698CB4A2 (_FindIDListbyFilterFlags@16.c)
 *     ?HasWordWheel@@YGHPAUIShellItem@@@Z @ 0x69A40698 (-HasWordWheel@@YGHPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetMatchedFilterFromIDList(int *a1, unsigned int a2, int a3, void **a4)
{
  int v5; // eax
  int v6; // edi
  void *v8; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v10; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  v5 = *a1;
  v6 = -2147467259;
  v10 = a2;
  if ( (*(int (__thiscall **)(_DWORD, int *, unsigned int, int *))(v5 + 84))(*(_DWORD *)(v5 + 84), a1, a2, &v9) >= 0
    && v9 == 2
    && (*(int (__thiscall **)(_DWORD, int *, unsigned int, _DWORD, GUID *, void **))(*a1 + 20))(
         *(_DWORD *)(*a1 + 20),
         a1,
         v10,
         0,
         &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v8) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8 + 36))(
           *(_DWORD *)(*(_DWORD *)v8 + 36),
           v8,
           &v10) >= 0
      && (v10 & 1) != 0 )
    {
      v6 = 0;
      *a4 = v8;
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return v6;
}
