/*
 * XREFs of ?RevokeActivationTimeoutPolicy@CHostedApplicationActivationManager@@UAGJXZ @ 0x101B5DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__stdcall CHostedApplicationActivationManager::RevokeActivationTimeoutPolicy(RTL_SRWLOCK *this)
{
  void *v1; // eax
  void *v2; // esi
  LPVOID v3; // edi
  int v4; // edx
  PVOID Ptr; // edi
  unsigned int v7; // [esp+0h] [ebp-2Ch]
  const char *v8; // [esp+4h] [ebp-28h]
  int v9; // [esp+8h] [ebp-24h]
  void (__stdcall *v10)(PSRWLOCK); // [esp+10h] [ebp-1Ch] BYREF
  RTL_SRWLOCK *v11; // [esp+14h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-14h] BYREF
  int v13[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v14; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  ppv = 0;
  this[23].Ptr = (PVOID)((int)this[23].Ptr & ~2u);
  v14 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v1 = (void *)CoCreateInstance(&CLSID_ImmersiveShell, 0, 0x404u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    v13[0] = 0;
    LOBYTE(v14) = 1;
    v3 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    v2 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v3 + 12))(
                   *(_DWORD *)(*(_DWORD *)v3 + 12),
                   v3,
                   &_GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651,
                   &_GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651,
                   v13);
    if ( (int)v2 >= 0 )
    {
      AcquireSRWLockShared(this + 10);
      Ptr = this[11].Ptr;
      if ( this != (RTL_SRWLOCK *)-40 )
      {
        v11 = this + 10;
        v10 = ReleaseSRWLockShared;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
      }
      v2 = (void *)(*(int (__thiscall **)(_DWORD, int, PVOID))(*(_DWORD *)v13[0] + 16))(
                     *(_DWORD *)(*(_DWORD *)v13[0] + 16),
                     v13[0],
                     Ptr);
      if ( (int)v2 >= 0 )
      {
        v2 = 0;
        goto LABEL_11;
      }
      v4 = 165;
    }
    else
    {
      v4 = 155;
    }
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      v2,
      v7,
      v8,
      v9);
LABEL_11:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    152,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\applicationhost.cpp",
    v1,
    v7,
    v8,
    v9);
LABEL_12:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v2;
}
