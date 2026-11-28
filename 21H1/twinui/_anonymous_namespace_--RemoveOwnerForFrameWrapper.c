/*
 * XREFs of _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x102E44D6
 * Callers:
 *     ?HideNote@NotesManager@@EAGJI@Z @ 0x102E2130 (-HideNote@NotesManager@@EAGJI@Z.c)
 *     ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A (-_CloseApplication@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall anonymous_namespace_::RemoveOwnerForFrameWrapper(int *this)
{
  int v1; // esi
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  HWND hWnd; // [esp+10h] [ebp-14h] BYREF
  int v9[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  v9[0] = 0;
  v9[3] = 0;
  v1 = *this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v1 + 16))(*(_DWORD *)(*(_DWORD *)v1 + 16), v1, v9);
  if ( (int)v2 >= 0 )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v9[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)v9[0] + 12),
                   v9[0],
                   &hWnd);
    if ( (int)v2 >= 0 )
    {
      SetWindowLongW(hWnd, -8, 0);
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 1268;
  }
  else
  {
    v3 = 1265;
  }
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v2,
    v5,
    v6,
    v7);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  return v2;
}
