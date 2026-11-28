/*
 * XREFs of ?_IsThereAnyLink@@YG_NPAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z @ 0x69A9DF95
 * Callers:
 *     ?SHCopyItemArrayConvertLinksToTargets@@YGJPAUIShellItemArray@@PAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9B367 (-SHCopyItemArrayConvertLinksToTargets@@YGJPAUIShellItemArray@@PAUIUnknown@@_NW4ARRAY_LINK_RESOLU.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetItemCountWithOption@@YGJPAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAK@Z @ 0x69A9D4F4 (-_GetItemCountWithOption@@YGJPAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAK@Z.c)
 *     ?_IsLink@@YG_NPAUIShellItem@@@Z @ 0x69A9DF57 (-_IsLink@@YG_NPAUIShellItem@@@Z.c)
 */

bool __fastcall _IsThereAnyLink(int a1, int a2)
{
  bool IsLink; // bl
  int ItemCountWithOption; // esi
  unsigned int i; // edi
  unsigned int v7; // [esp+14h] [ebp-18h] BYREF
  void *v8[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  IsLink = 0;
  ItemCountWithOption = _GetItemCountWithOption(a1, a2, &v7);
  if ( ItemCountWithOption >= 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      if ( ItemCountWithOption < 0 || IsLink )
        break;
      v8[0] = 0;
      v9 = 0;
      ItemCountWithOption = (*(int (__thiscall **)(_DWORD, int, unsigned int, void **))(*(_DWORD *)a1 + 32))(
                              *(_DWORD *)(*(_DWORD *)a1 + 32),
                              a1,
                              i,
                              v8);
      if ( ItemCountWithOption >= 0 )
        IsLink = _IsLink(v8[0]);
      v9 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
    }
  }
  return IsLink;
}
