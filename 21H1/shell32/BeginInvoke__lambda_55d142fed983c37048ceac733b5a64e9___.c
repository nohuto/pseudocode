/*
 * XREFs of BeginInvoke__lambda_55d142fed983c37048ceac733b5a64e9___ @ 0x69BC57EF
 * Callers:
 *     ?OnItemChanging@CObservableItemSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z @ 0x69BCA970 (-OnItemChanging@CObservableItemSink@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_55d142fed983c37048ceac733b5a64e9_____lambda_55d142fed983c37048ceac733b5a64e9__const_&_ @ 0x69BC5FDC (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_55d142fed983c37048ceac733b5a64e9____.c)
 */

int __thiscall BeginInvoke__lambda_55d142fed983c37048ceac733b5a64e9_(void *this)
{
  void *v2; // esi
  int v3; // edi
  void *v5; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  Microsoft::WRL::Details::Make_CDispatchNotification__lambda_55d142fed983c37048ceac733b5a64e9_____lambda_55d142fed983c37048ceac733b5a64e9__const___(&v5);
  v6 = 0;
  v2 = v5;
  if ( v5 )
    v3 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)this + 12))(
           *(_DWORD *)(*(_DWORD *)this + 12),
           this,
           v5);
  else
    v3 = -2147024882;
  v6 = -1;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  return v3;
}
