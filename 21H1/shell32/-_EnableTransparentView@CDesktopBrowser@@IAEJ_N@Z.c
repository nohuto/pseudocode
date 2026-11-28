/*
 * XREFs of ?_EnableTransparentView@CDesktopBrowser@@IAEJ_N@Z @ 0x69C65DBA
 * Callers:
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ @ 0x69C66495 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C66A22 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDesktopBrowser::_EnableTransparentView(CDesktopBrowser *this, bool a2)
{
  int v2; // edi
  int v3; // ecx
  void *v5; // [esp+10h] [ebp-18h] BYREF
  void *v6; // [esp+14h] [ebp-14h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v6 = this;
  v5 = 0;
  v7 = 0;
  v2 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 20))(
         ***((_DWORD ***)this + 20),
         *((_DWORD *)this + 20),
         &_GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v5);
  if ( v2 >= 0 )
  {
    v3 = a2 && *((_BYTE *)v6 + 504) ? 0 : -1;
    v2 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v5 + 16))(
           *(_DWORD *)(*(_DWORD *)v5 + 16),
           v5,
           2,
           v3);
    if ( v2 >= 0 )
    {
      v6 = 0;
      LOBYTE(v7) = 1;
      v2 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v5)(
             **(_DWORD **)v5,
             v5,
             &_GUID_bdf9b7bc_4335_4bca_a217_cf88b05684f6,
             &v6);
      if ( v2 >= 0 )
        v2 = (*(int (__thiscall **)(_DWORD, void *, bool))(*(_DWORD *)v6 + 12))(*(_DWORD *)(*(_DWORD *)v6 + 12), v6, a2);
      LOBYTE(v7) = 2;
      if ( v6 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v5);
  return v2;
}
