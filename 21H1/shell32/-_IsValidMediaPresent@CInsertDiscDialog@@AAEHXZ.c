/*
 * XREFs of ?_IsValidMediaPresent@CInsertDiscDialog@@AAEHXZ @ 0x69BFF5E6
 * Callers:
 *     ?IsValidMediaPresent@@YGHPAUHWND__@@HHH@Z @ 0x69BFF3B2 (-IsValidMediaPresent@@YGHPAUHWND__@@HHH@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z @ 0x69BFF4EE (-_HandleChangeNotify@CInsertDiscDialog@@AAEIIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CDBurn_MediaSupportedForBurn@@YGXHPAH0@Z @ 0x69A28BE5 (-CDBurn_MediaSupportedForBurn@@YGXHPAH0@Z.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?PathRetryRemovable@@YGHJPBG@Z @ 0x69BFF479 (-PathRetryRemovable@@YGHJPBG@Z.c)
 */

BOOL __thiscall CInsertDiscDialog::_IsValidMediaPresent(CInsertDiscDialog *this)
{
  BOOL v2; // esi
  int v3; // eax
  int v4; // ecx
  int *v6; // [esp+0h] [ebp-298h]
  int *v7; // [esp+4h] [ebp-294h]
  unsigned __int16 v8[2]; // [esp+10h] [ebp-288h] BYREF
  _BYTE v9[620]; // [esp+14h] [ebp-284h] BYREF
  void *v10[5]; // [esp+280h] [ebp-18h] BYREF
  int v11; // [esp+294h] [ebp-4h]

  v2 = 0;
  if ( *((_DWORD *)this + 4) )
    goto LABEL_11;
  v10[0] = 0;
  v11 = 0;
  if ( (int)STORAGE_CEnumFiles_CreateInstance(0, &_GUID_4e31e71d_945b_471d_88a9_061b207facaa, v10) >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, char *, _BYTE *))(*(_DWORD *)v10[0] + 16))(
           *(_DWORD *)(*(_DWORD *)v10[0] + 16),
           v10[0],
           (char *)this + 4,
           v9);
    v2 = v3 >= 0 || !PathRetryRemovable(v3, (const WCHAR *)this + 2);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        11,
        (int)WPP_18de106b305a371e9b2cc7d25f1dfaca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v2);
  }
  v11 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  if ( !v2 )
  {
LABEL_11:
    v4 = *(_DWORD *)this;
    v10[0] = 0;
    *(_DWORD *)v8 = 0;
    CDBurn_MediaSupportedForBurn(v4, v8, v6, v7);
    v2 = v10[0] || *(_DWORD *)v8;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(
        12,
        (int)WPP_18de106b305a371e9b2cc7d25f1dfaca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v2);
  }
  return v2;
}
