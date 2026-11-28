/*
 * XREFs of ?_GetDelegateItem@@YGJPAUIItem@@PAPAUIShellItem@@@Z @ 0x69BCCC1A
 * Callers:
 *     ?ExecuteCommand@CObservableItem@@UAGJPAUHSTRING__@@0@Z @ 0x69BC8CD0 (-ExecuteCommand@CObservableItem@@UAGJPAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetRelatedItem@UIDelegateItem@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x69BC5EC2 (--$GetRelatedItem@UIDelegateItem@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     ?_GetFastValueForItem@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C598EE (-_GetFastValueForItem@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 *     _GetUrlTargetForItem@8 @ 0x69C5A195 (_GetUrlTargetForItem@8.c)
 */

int __fastcall _GetDelegateItem(int a1, _DWORD *a2)
{
  int (__thiscall *v4)(_DWORD, int, int *, GUID *, void **); // esi
  int v5; // edi
  int Related; // eax
  BOOL v7; // ebx
  void *v8; // eax
  const struct _tagpropertykey *v10; // [esp+0h] [ebp-3Ch]
  struct tagPROPVARIANT *v11; // [esp+4h] [ebp-38h]
  PROPVARIANT pvar; // [esp+14h] [ebp-28h] BYREF
  int v14; // [esp+24h] [ebp-18h] BYREF
  void *v15[5]; // [esp+28h] [ebp-14h] BYREF

  *a2 = 0;
  v15[0] = 0;
  v15[4] = 0;
  v4 = *(int (__thiscall **)(_DWORD, int, int *, GUID *, void **))(*(_DWORD *)a1 + 36);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
  v5 = v4(v4, a1, dword_6988B964, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v15);
  if ( v5 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v15[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v15[0] + 24),
           v15[0],
           1610612736,
           &v14) >= 0
      && (v14 & 0x60000000) == 0x60000000 )
    {
      Related = GetRelatedItem<IDelegateItem>((_DWORD **)v15[0], 1610612736, 1610612736, a2);
    }
    else
    {
      pvar.vt = 0;
      v7 = _GetFastValueForItem((struct IShellItem *)&pvar, v10, v11) >= 0;
      PropVariantClear(&pvar);
      if ( !v7 )
      {
        v8 = v15[0];
        v15[0] = 0;
        *a2 = v8;
        goto LABEL_9;
      }
      Related = GetUrlTargetForItem(v15[0], a2);
    }
    v5 = Related;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v15);
  return v5;
}
