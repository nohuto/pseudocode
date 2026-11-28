/*
 * XREFs of ?HasWordWheel@@YGHPAUIShellItem@@@Z @ 0x69A40698
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AFC0 (-OnGetTryHarderArray@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ @ 0x69B43A3C (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetMatchedFilterFromIDList@@YGJPAUIShellFolder3@@PBU_ITEMID_CHILD@@W4FC_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x69A3F396 (-GetMatchedFilterFromIDList@@YGJPAUIShellFolder3@@PBU_ITEMID_CHILD@@W4FC_FLAGS@@PAPAUIFilterCond.c)
 */

BOOL __thiscall HasWordWheel(_DWORD **this)
{
  _DWORD **v1; // ebx
  BOOL v2; // edi
  LPVOID v3; // esi
  int *v4; // edi
  int v5; // ecx
  int MatchedFilterFromIDList; // eax
  BOOL v8; // [esp+10h] [ebp-24h]
  unsigned int v9; // [esp+14h] [ebp-20h] BYREF
  LPVOID pv; // [esp+18h] [ebp-1Ch] BYREF
  void *v11; // [esp+1Ch] [ebp-18h] BYREF
  void *v12[4]; // [esp+20h] [ebp-14h] BYREF
  int v13; // [esp+30h] [ebp-4h]

  v1 = this;
  v2 = 0;
  ((void (__thiscall *)(_DWORD, _DWORD **))(*this)[1])((*this)[1], this);
  while ( !v2 )
  {
    if ( GetParentAndChildIDListFromItem(v1, (int)&_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v11, &pv) >= 0 )
    {
      v3 = pv;
      v4 = (int *)v11;
      v12[0] = 0;
      v13 = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
      MatchedFilterFromIDList = GetMatchedFilterFromIDList(v4, (unsigned int)v3, v5, v12);
      v13 = -1;
      v8 = MatchedFilterFromIDList >= 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      CoTaskMemFree(pv);
      v2 = v8;
      if ( v8 )
        break;
    }
    if ( ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int *))(*v1)[4])((*v1)[4], v1, &v9) < 0 )
      break;
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v1)[2])((*v1)[2], v1);
    v1 = (_DWORD **)v9;
  }
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v1)[2])((*v1)[2], v1);
  return v2;
}
