/*
 * XREFs of ?GetOfflineStatus@@YGJPBGPAJ@Z @ 0x69CCB07C
 * Callers:
 *     ?get_OfflineStatus@CFolder@@UAGJPAJ@Z @ 0x69CCBEC0 (-get_OfflineStatus@CFolder@@UAGJPAJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CCscComTaskContext@@QAE@KK@Z @ 0x69A5C375 (--0CCscComTaskContext@@QAE@KK@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ @ 0x69A600AB (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QAEKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ @ 0x69A607A7 (-TerminateThread@-$CComTaskThread@VCCscComTaskContext@@@@QAEJXZ.c)
 *     ?Query@CCscPropHelper@@QAEJPBGPAK1@Z @ 0x69CCB814 (-Query@CCscPropHelper@@QAEJPBGPAK1@Z.c)
 */

int __fastcall GetOfflineStatus(const unsigned __int16 *a1, _DWORD *a2)
{
  CCscPropHelper *v4; // ecx
  int v5; // esi
  unsigned int v7; // [esp+10h] [ebp-30h] BYREF
  _BYTE v8[24]; // [esp+14h] [ebp-2Ch] BYREF
  int v9; // [esp+2Ch] [ebp-14h]
  int v10; // [esp+3Ch] [ebp-4h]

  *a2 = -1;
  CCscComTaskContext::CCscComTaskContext((CCscComTaskContext *)v8, (unsigned int)a1, 0);
  v9 = 0;
  v10 = 0;
  v5 = CCscPropHelper::Query(v4, a1, &v7, (unsigned int *)v4);
  if ( v5 >= 0 )
  {
    if ( v7 )
    {
      if ( v7 == 1 || v7 == 2 || v7 == 3 || v7 == 4 || v7 - 5 <= 1 )
        *a2 = 1;
    }
    else
    {
      *a2 = 0;
    }
  }
  v10 = 1;
  if ( v9 )
  {
    CComTaskThread<CCscComTaskContext>::TerminateThread(v9);
    CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)v9);
  }
  return v5;
}
