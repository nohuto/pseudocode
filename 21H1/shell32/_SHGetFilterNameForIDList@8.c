/*
 * XREFs of _SHGetFilterNameForIDList@8 @ 0x69B86FE0
 * Callers:
 *     ?GetDisplayName@CTravelEntry@@QAEJPAGKK@Z @ 0x69B8583C (-GetDisplayName@CTravelEntry@@QAEJPAGKK@Z.c)
 *     ?_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z @ 0x69B86B5B (-_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z @ 0x6992B7EE (-FreeFilterArray@@YGXPAPAUIFilterCondition@@I@Z.c)
 *     ?SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z @ 0x6992B857 (-SHGetFiltersFromIDList@@YGJPBU_ITEMID_CHILD@@PAPAPAUIFilterCondition@@PAI@Z.c)
 */

HRESULT __usercall SHGetFilterNameForIDList@<eax>(unsigned int *a1@<edx>, int a2@<ecx>, unsigned int a3@<ebx>)
{
  HRESULT v3; // esi
  int *v4; // ebx
  int v5; // edi
  int (__thiscall *v6)(_DWORD, void *, _DWORD, int); // ecx
  struct IFilterCondition ***v8; // [esp+0h] [ebp-10h]
  int v9; // [esp+4h] [ebp-Ch]
  void **v10; // [esp+8h] [ebp-8h] BYREF
  int v11; // [esp+Ch] [ebp-4h] BYREF

  v11 = 0;
  *a1 = 0;
  v10 = 0;
  v3 = SHGetFiltersFromIDList(&v10, a2, a3, (const struct _ITEMID_CHILD *)&v11, v8, a1);
  if ( v3 >= 0 )
  {
    v4 = (int *)v10;
    v5 = v11;
    if ( v11 )
    {
      v6 = *(int (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)v10[v11 - 1] + 32);
      v3 = v6(v6, v10[v11 - 1], 0, v9);
    }
    else
    {
      v3 = -2147467259;
    }
    FreeFilterArray(v4, v5);
  }
  return v3;
}
