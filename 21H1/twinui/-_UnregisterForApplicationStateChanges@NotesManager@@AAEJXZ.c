/*
 * XREFs of ?_UnregisterForApplicationStateChanges@NotesManager@@AAEJXZ @ 0x102FB30E
 * Callers:
 *     ?UnsubscribeFromServices@NotesManager@@EAGJPAUIServiceProvider@@@Z @ 0x101089C0 (-UnsubscribeFromServices@NotesManager@@EAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall NotesManager::_UnregisterForApplicationStateChanges(NotesManager *this)
{
  void *v2; // eax
  void *v3; // esi
  LPVOID v4; // edi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  LPVOID ppv; // [esp+14h] [ebp-14h] BYREF
  int v11[3]; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( *((_DWORD *)this + 41) )
  {
    ppv = 0;
    v12 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    v2 = (void *)CoCreateInstance(
                   &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                   0,
                   4u,
                   &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                   &ppv);
    v3 = v2;
    if ( (int)v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        3334,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v2,
        v7,
        v8,
        v9);
LABEL_9:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
      return v3;
    }
    v11[0] = 0;
    LOBYTE(v12) = 1;
    v4 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
    v3 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)v4 + 12))(
                   *(_DWORD *)(*(_DWORD *)v4 + 12),
                   v4,
                   &SID_ProcessLifetimeManagerControl,
                   &_GUID_48f4e2d1_eeba_461e_8f8f_6353da1a3aca,
                   v11);
    if ( (int)v3 < 0 )
    {
      v5 = 3337;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v3,
        v7,
        v8,
        v9);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
      goto LABEL_9;
    }
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11[0] + 16))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 16),
                   v11[0],
                   *((_DWORD *)this + 41));
    if ( (int)v3 < 0 )
    {
      v5 = 3338;
      goto LABEL_8;
    }
    *((_DWORD *)this + 41) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  }
  return 0;
}
