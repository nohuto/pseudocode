/*
 * XREFs of _anonymous_namespace_::MatchesWindow @ 0x102E2C95
 * Callers:
 *     std::_Find_if_std::shared_ptr_NotesManager::ViewInfo_____lambda_f488378fe6c2ed0adfa842d8956ea5c2___ @ 0x102DD025 (std--_Find_if_std--shared_ptr_NotesManager--ViewInfo_____lambda_f488378fe6c2ed0adfa842d8956ea5c2.c)
 *     ?IsFocusOnAnyNote@NotesManager@@EAGJPAH@Z @ 0x102E2440 (-IsFocusOnAnyNote@NotesManager@@EAGJPAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

void *__fastcall anonymous_namespace_::MatchesWindow(int a1, int a2, int a3, bool *a4)
{
  void *v6; // esi
  int v7; // edx
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  int v11; // [esp+10h] [ebp-14h] BYREF
  int v12[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  *a4 = 0;
  if ( anonymous_namespace_::WindowFromViewWrapper(a1) == a3 )
  {
    *a4 = 1;
    return 0;
  }
  v12[0] = 0;
  v12[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 16))(
                 *(_DWORD *)(*(_DWORD *)a2 + 16),
                 a2,
                 v12);
  if ( (int)v6 >= 0 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)v12[0] + 12),
                   v12[0],
                   &v11);
    if ( (int)v6 >= 0 )
    {
      v6 = 0;
      *a4 = v11 == a3;
      goto LABEL_9;
    }
    v7 = 1189;
  }
  else
  {
    v7 = 1186;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v6,
    v8,
    v9,
    v10);
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  return v6;
}
