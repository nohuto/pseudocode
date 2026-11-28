/*
 * XREFs of ?_GetCurrentItem@CPCSettingsEnum@@AAEJIPAPAUIItem@@@Z @ 0x69AA9BAA
 * Callers:
 *     ?GetAt@CPCSettingsEnum@@UAGJIABU_GUID@@PAPAX@Z @ 0x69AA7E80 (-GetAt@CPCSettingsEnum@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Next@CPCSettingsEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69AA8920 (-Next@CPCSettingsEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??A?$CSimpleArray@I@ATL@@QBEAAIH@Z @ 0x69AA74C4 (--A-$CSimpleArray@I@ATL@@QBEAAIH@Z.c)
 */

int __thiscall CPCSettingsEnum::_GetCurrentItem(CPCSettingsEnum *this, unsigned int a2, struct IItem **a3)
{
  int v4; // esi
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, unsigned int, _DWORD, GUID *, void **); // edi
  _DWORD *v7; // eax
  struct IItem *v8; // eax
  unsigned int v11; // [esp+18h] [ebp-18h] BYREF
  void *v12[5]; // [esp+1Ch] [ebp-14h] BYREF

  *a3 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 13) + 24))(
         *(_DWORD *)(**((_DWORD **)this + 13) + 24),
         *((_DWORD *)this + 13),
         &v11);
  if ( v4 >= 0 )
  {
    v12[0] = 0;
    v12[4] = 0;
    v5 = *((_DWORD *)this + 13);
    v6 = *(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, GUID *, void **))(*(_DWORD *)v5 + 28);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v12);
    v7 = (_DWORD *)ATL::CSimpleArray<unsigned int>::operator[]((_DWORD *)this + 15, a2);
    v4 = v6(v6, v5, v11, *v7, &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v12);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD))(*(_DWORD *)v12[0] + 32))(
             *(_DWORD *)(*(_DWORD *)v12[0] + 32),
             v12[0],
             0,
             0);
      if ( v4 >= 0 )
      {
        v8 = (struct IItem *)v12[0];
        v12[0] = 0;
        *a3 = v8;
      }
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v12);
  }
  return v4;
}
