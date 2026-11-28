/*
 * XREFs of ?_SyncOrder@CLegacyViewState@@AAEHPAVCListViewHost@@@Z @ 0x69C5B83F
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?_SetRedraw@CListViewHost@@AAEXH@Z @ 0x6992E6B5 (-_SetRedraw@CListViewHost@@AAEXH@Z.c)
 *     ?IViewSettings_IsCustomOrder@@YGHPAUIViewSettings@@@Z @ 0x6994752B (-IViewSettings_IsCustomOrder@@YGHPAUIViewSettings@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CLegacyViewState::_SyncOrder(CLegacyViewState *this, void **a2)
{
  int v3; // esi
  int *v4; // eax
  int v5; // eax
  int *v6; // eax
  int v7; // eax
  int v8; // ebx
  PVOID Ptr; // ecx
  INT_PTR v11; // [esp-4h] [ebp-38h]
  int v12; // [esp+14h] [ebp-20h]
  char v13[4]; // [esp+1Ch] [ebp-18h] BYREF
  void *v14[5]; // [esp+20h] [ebp-14h] BYREF

  v3 = 0;
  if ( IViewSettings_IsCustomOrder(a2[156]) )
  {
    v14[0] = 0;
    v14[4] = 0;
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))a2[132])(
           **(_DWORD **)a2[132],
           a2[132],
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           v14) < 0
      || ((v4 = (int *)*((_DWORD *)this + 1)) == 0 ? (v5 = 0) : (v5 = *v4), v5 <= 0) )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      CListViewHost::_SetRedraw((CListViewHost *)a2, 0);
      v6 = (int *)*((_DWORD *)this + 1);
      if ( v6 )
        v7 = *v6;
      else
        v7 = 0;
      v8 = 0;
      v12 = v7;
      if ( v7 > 0 )
      {
        do
        {
          LODWORD(v11) = v8;
          Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 1), v11);
          if ( Ptr )
            (*(void (__thiscall **)(_DWORD, void *, PVOID, _DWORD, char *))(*(_DWORD *)v14[0] + 28))(
              *(_DWORD *)(*(_DWORD *)v14[0] + 28),
              v14[0],
              Ptr,
              0,
              v13);
          ++v8;
        }
        while ( v8 < v12 );
        v3 = 1;
      }
      CListViewHost::_SetRedraw((CListViewHost *)a2, 1);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
  }
  if ( *((_DWORD *)this + 1) )
  {
    DPA_DestroyCallback(*((HDPA *)this + 1), DPA_ILFreeCB<void>, 0);
    *((_DWORD *)this + 1) = 0;
  }
  return v3;
}
