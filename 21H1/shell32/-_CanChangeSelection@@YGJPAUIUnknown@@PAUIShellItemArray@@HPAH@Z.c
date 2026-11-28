/*
 * XREFs of ?_CanChangeSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698B7340
 * Callers:
 *     ?GetState@CCommonCommandState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698B72B0 (-GetState@CCommonCommandState@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall _CanChangeSelection(IUnknown *punk, struct IShellItemArray *a2, int a3, int *a4)
{
  void *v5; // [esp+10h] [ebp-24h] BYREF
  unsigned int v6; // [esp+14h] [ebp-20h] BYREF
  char v7; // [esp+18h] [ebp-1Ch]
  unsigned int v8; // [esp+1Ch] [ebp-18h] BYREF
  void *ppvOut[5]; // [esp+20h] [ebp-14h] BYREF

  ppvOut[0] = 0;
  *a4 = 1;
  ppvOut[4] = 0;
  if ( IUnknown_QueryService(punk, &IID_IFolderView, &_GUID_000214e3_0000_0000_c000_000000000046, ppvOut) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut[0] + 44))(
         *(_DWORD *)(*(_DWORD *)ppvOut[0] + 44),
         ppvOut[0],
         &v6) >= 0
    && (v7 & 0x40) == 0 )
  {
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppvOut[0])(
           **(_DWORD **)ppvOut[0],
           ppvOut[0],
           &_GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
           &v5) < 0 )
    {
      *a4 = 0;
    }
    else
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v5 + 12))(
             *(_DWORD *)(*(_DWORD *)v5 + 12),
             v5,
             &v8) >= 0
        && (v8 & 2) == 0 )
      {
        *a4 = 0;
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  return 0;
}
