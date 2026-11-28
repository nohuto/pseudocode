/*
 * XREFs of ?_CreateAndInitializeNewMenu@CEnumNewItemSubCommands@@AAEJABU_GUID@@PAPAX@Z @ 0x69C79F78
 * Callers:
 *     ?_CreateSubCommands@CEnumNewItemSubCommands@@AAEJPAUIObjectCollection@@@Z @ 0x69C7A53A (-_CreateSubCommands@CEnumNewItemSubCommands@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CEnumNewItemSubCommands::_CreateAndInitializeNewMenu(
        CEnumNewItemSubCommands *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT Instance; // esi
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  Instance = CoCreateInstance(&CLSID_NewMenu, 0, 3u, &_GUID_000214e8_0000_0000_c000_000000000046, ppv);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, _DWORD))(*(_DWORD *)ppv[0] + 12))(
                 *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                 ppv[0],
                 *((_DWORD *)this + 5),
                 0,
                 0);
    if ( Instance >= 0 )
      Instance = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv[0])(
                   **(_DWORD **)ppv[0],
                   ppv[0],
                   &_GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
                   a3);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
