/*
 * XREFs of ?SHSetLocalizedNameOnItem@@YGJPAUIShellItem@@PBGH@Z @ 0x69A739B1
 * Callers:
 *     _SHSetLocalizedName@12 @ 0x69A75640 (_SHSetLocalizedName@12.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WriteSetupErrorLogEntry @ 0x69A67D0C (_WriteSetupErrorLogEntry.c)
 */

int __userpurge SHSetLocalizedNameOnItem@<eax>(
        const unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        int a5)
{
  int v6; // esi
  char *v7; // eax
  void *v9[5]; // [esp+10h] [ebp-14h] BYREF

  v9[0] = 0;
  v9[4] = 0;
  v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *, GUID *, void **))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         0,
         BHID_LocalizableItem,
         &_GUID_c87ab5db_90b6_45b2_bbb2_e33e5a62d4f3,
         v9);
  if ( v6 >= 0 )
  {
    v7 = (char *)(*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, struct IShellItem *))(*(_DWORD *)v9[0] + 20))(
                   *(_DWORD *)(*(_DWORD *)v9[0] + 20),
                   v9[0],
                   a1,
                   a3);
    v6 = (int)v7;
    if ( (int)v7 < 0 )
      WriteSetupErrorLogEntry(a1, v7, L"SHSetLocalizedNameOnItem - SetResourceDisplayName failed: 0x%08x\n", v7);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return v6;
}
