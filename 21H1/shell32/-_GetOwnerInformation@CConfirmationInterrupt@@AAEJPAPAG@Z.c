/*
 * XREFs of ?_GetOwnerInformation@CConfirmationInterrupt@@AAEJPAPAG@Z @ 0x69BD50DC
 * Callers:
 *     ?_FormatDescription@CConfirmationInterrupt@@AAEJPBGPAPAG@Z @ 0x69BD3E87 (-_FormatDescription@CConfirmationInterrupt@@AAEJPBGPAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CConfirmationInterrupt::_GetOwnerInformation(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  int v2; // esi
  int v3; // ecx
  void *v5[4]; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  v5[0] = 0;
  *a2 = 0;
  v6 = 0;
  v2 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 15))(
         ***((_DWORD ***)this + 15),
         *((_DWORD *)this + 15),
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v5);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, unsigned __int16 **))(*(_DWORD *)v5[0] + 68))(
           *(_DWORD *)(*(_DWORD *)v5[0] + 68),
           v5[0],
           &PKEY_FileOwner,
           a2);
    if ( v2 < 0 )
      v2 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             (int)a2,
             v3,
             ResourceStringAllocCopyExCoAlloc,
             v3,
             (void **)a2);
  }
  v6 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  return v2;
}
