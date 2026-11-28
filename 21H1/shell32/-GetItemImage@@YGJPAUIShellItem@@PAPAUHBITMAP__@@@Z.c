/*
 * XREFs of ?GetItemImage@@YGJPAUIShellItem@@PAPAUHBITMAP__@@@Z @ 0x69C2DEDB
 * Callers:
 *     ?_SetItemImage@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z @ 0x69B2A493 (-_SetItemImage@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall GetItemImage(_DWORD **a1, int a2)
{
  int v3; // esi
  void *v5; // [esp+10h] [ebp-18h] BYREF
  void *v6[4]; // [esp+14h] [ebp-14h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v5 = 0;
  v7 = 0;
  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
         &v5);
  if ( v3 >= 0 )
  {
    v6[0] = 0;
    LOBYTE(v7) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, int, int, int, void **))(*(_DWORD *)v5 + 16))(
           *(_DWORD *)(*(_DWORD *)v5 + 16),
           v5,
           64,
           64,
           8,
           v6) >= 0
      || (v3 = (*(int (__thiscall **)(_DWORD, void *, int, int, int, void **))(*(_DWORD *)v5 + 16))(
                 *(_DWORD *)(*(_DWORD *)v5 + 16),
                 v5,
                 64,
                 64,
                 4,
                 v6),
          v3 >= 0) )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v6[0] + 28))(
             *(_DWORD *)(*(_DWORD *)v6[0] + 28),
             v6[0],
             a2);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v5);
  return v3;
}
