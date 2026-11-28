/*
 * XREFs of _anonymous_namespace_::TerminateStickyApplication @ 0x102F0175
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c617e6df33dd9e28584510a9aad806eb___::Run @ 0x102E45A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c617e6df33dd9e28584510a9aad806eb___--Run.c)
 *     ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A (-_CloseApplication@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVStubImmersiveApplication@@AAPBG@Z @ 0x102DA4B3 (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVStubImme.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x102E0C72 (_anonymous_namespace_--GetApplicationState.c)
 */

int __thiscall anonymous_namespace_::TerminateStickyApplication(const unsigned __int16 *this)
{
  void *ApplicationState; // eax
  void *v2; // eax
  int v3; // esi
  void *v4; // eax
  LPVOID v5; // edi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-34h]
  const char *v9; // [esp+4h] [ebp-30h]
  int v10; // [esp+8h] [ebp-2Ch]
  int v11; // [esp+10h] [ebp-24h] BYREF
  const unsigned __int16 *v12; // [esp+14h] [ebp-20h] BYREF
  int v13; // [esp+18h] [ebp-1Ch] BYREF
  StubImmersiveApplication *v14; // [esp+1Ch] [ebp-18h] BYREF
  LPVOID ppv; // [esp+20h] [ebp-14h] BYREF
  int v16[3]; // [esp+24h] [ebp-10h] BYREF
  int v17; // [esp+30h] [ebp-4h]
  void *retaddr; // [esp+38h] [ebp+4h]

  v12 = this;
  v13 = 0;
  ApplicationState = (void *)anonymous_namespace_::GetApplicationState((int)this, &v13);
  if ( (int)ApplicationState < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ApplicationState,
      v8,
      v9,
      v10);
  if ( v13 != 4 && v13 != 5 )
  {
    v14 = 0;
    v17 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
    v2 = (void *)Microsoft::WRL::Details::MakeAndInitialize<StubImmersiveApplication,StubImmersiveApplication,unsigned short const * &>(
                   &v14,
                   &v12);
    v3 = (int)v2;
    if ( (int)v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1151,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v2,
        v8,
        v9,
        v10);
LABEL_14:
      v17 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
      return v3;
    }
    v11 = 0;
    ppv = 0;
    LOBYTE(v17) = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    v4 = (void *)CoCreateInstance(&CLSID_ShellServiceHost, 0, 0x404u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    v3 = (int)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1159,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v4,
        v8,
        v9,
        v10);
LABEL_13:
      LOBYTE(v17) = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
      goto LABEL_14;
    }
    v16[0] = 0;
    LOBYTE(v17) = 2;
    v5 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)v5 + 12))(
                   *(_DWORD *)(*(_DWORD *)v5 + 12),
                   v5,
                   &SID_ProcessLifetimeManagerControl,
                   &_GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
                   v16);
    v3 = (int)v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1162,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6,
        v8,
        v9,
        v10);
LABEL_12:
      LOBYTE(v17) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
      goto LABEL_13;
    }
    v3 = (*(int (__thiscall **)(_DWORD, int, StubImmersiveApplication *, int, int *))(*(_DWORD *)v16[0] + 48))(
           *(_DWORD *)(*(_DWORD *)v16[0] + 48),
           v16[0],
           v14,
           2,
           &v11);
    if ( v3 < 0 )
      goto LABEL_12;
    LOBYTE(v17) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
    LOBYTE(v17) = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    v17 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  }
  return 0;
}
