/*
 * XREFs of ?_GetDestinationItem@CConflictInterrupt@@AAEJKABU_GUID@@PAPAX@Z @ 0x69BD4465
 * Callers:
 *     ?GetDestinationItem@CConflictInterrupt@@UAGJABU_GUID@@PAPAX@Z @ 0x69BD2260 (-GetDestinationItem@CConflictInterrupt@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?RequestConflictData@CConflictInterrupt@@UAGJKPAUINDIVIDUAL_CONFLICT_FAST_DATA@@PAPAUIShellItem@@1@Z @ 0x69BD2FA0 (-RequestConflictData@CConflictInterrupt@@UAGJKPAUINDIVIDUAL_CONFLICT_FAST_DATA@@PAPAUIShellItem@.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CConflictInterrupt::_GetDestinationItem(
        CConflictInterrupt *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  *a4 = 0;
  v6[4] = 0;
  v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 7))(
         ***((_DWORD ***)this + 7),
         *((_DWORD *)this + 7),
         &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v6[0] + 16))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 16),
           v6[0],
           2 * a2 + 1,
           a3,
           a4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  return v4;
}
