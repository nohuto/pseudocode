/*
 * XREFs of ?_GetChromeOffsets@NotesManager@@CGJABUViewInfo@1@PAUtagRECT@@@Z @ 0x102F2E0E
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x102F809A (-_SetViewSizeAndPosition@NotesManager@@AAEJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__fastcall NotesManager::_GetChromeOffsets(int a1, int a2)
{
  int v3; // esi
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+8h] [ebp-18h]
  int v10[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v10[0] = 0;
  v10[3] = 0;
  v3 = *(_DWORD *)(a1 + 12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 16))(
                 *(_DWORD *)(*(_DWORD *)v3 + 16),
                 v3,
                 v10);
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v10[0] + 60))(
                   *(_DWORD *)(*(_DWORD *)v10[0] + 60),
                   v10[0],
                   a2);
    if ( (int)v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 4435;
  }
  else
  {
    v5 = 4433;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v4,
    v7,
    v8,
    v9);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
  return v4;
}
