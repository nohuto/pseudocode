/*
 * XREFs of ?EnumObjects@COtherUsersFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B68A70
 * Callers:
 *     ?GetScopeAndSubQueries@COtherUsersFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69B69330 (-GetScopeAndSubQueries@COtherUsersFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScop.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsImmersivePicker@@YGHPAUIUnknown@@@Z @ 0x698FB74F (-IsImmersivePicker@@YGHPAUIUnknown@@@Z.c)
 *     ?ForceHomeGroupAvailable@@YG_NXZ @ 0x69960FB4 (-ForceHomeGroupAvailable@@YG_NXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0COtherUserEnumerator@@QAE@PAUHWND__@@KPAVCOtherUsersFolder@@@Z @ 0x69B682A2 (--0COtherUserEnumerator@@QAE@PAUHWND__@@KPAVCOtherUsersFolder@@@Z.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z @ 0x69CED55E (-GetCurrentHomeGroupBarrierLayout@@YGJPAW4tagLAYOUTTYPE@@@Z.c)
 */

int __stdcall COtherUsersFolder::EnumObjects(IUnknown **this, HWND a2, unsigned int a3, struct IEnumIDList **a4)
{
  COtherUserEnumerator *v4; // edi
  int v5; // ebx
  unsigned int v6; // esi
  COtherUserEnumerator *v7; // ecx
  enum tagLAYOUTTYPE *v9; // [esp+0h] [ebp-Ch]

  v4 = 0;
  *a4 = 0;
  v5 = 1;
  if ( ForceHomeGroupAvailable() || GetCurrentHomeGroupBarrierLayout(v9) < 0 )
  {
    v6 = a3;
    if ( IsImmersivePicker(this[12]) )
      v6 = a3 | 0x1000;
    v7 = (COtherUserEnumerator *)operator new(0x20u);
    if ( v7 )
      v4 = COtherUserEnumerator::COtherUserEnumerator(v7, a2, v6, (struct COtherUsersFolder *)(this - 3));
    if ( v4 )
    {
      v5 = (**(int (__thiscall ***)(_DWORD, COtherUserEnumerator *, GUID *, struct IEnumIDList **))v4)(
             **(_DWORD **)v4,
             v4,
             &_GUID_000214f2_0000_0000_c000_000000000046,
             a4);
      (*(void (__thiscall **)(_DWORD, COtherUserEnumerator *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    else
    {
      return -2147024882;
    }
  }
  return v5;
}
