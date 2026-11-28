/*
 * XREFs of ?MaybeShowActivationErrorPopupIfCritical@@YGJJW4PackageOrigin@@PBGW4ACTIVATION_PHASE@@PAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x69CF5C98
 * Callers:
 *     ?OnError@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x69BDFAF0 (-OnError@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall MaybeShowActivationErrorPopupIfCritical(void *this, int a2, int a3, _DWORD *a4)
{
  void *v4; // eax
  int v5; // esi
  LPVOID v6; // edi
  void *v7; // eax
  void *v8; // esi
  int v9; // edi
  unsigned int v11; // [esp+0h] [ebp-1Ch]
  const char *v12; // [esp+4h] [ebp-18h]
  int v13; // [esp+8h] [ebp-14h]
  LPVOID ppv; // [esp+10h] [ebp-Ch] BYREF
  void *v16; // [esp+14h] [ebp-8h] BYREF
  void *v17; // [esp+18h] [ebp-4h] BYREF

  *a4 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  v4 = (void *)CoCreateInstance(
                 &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0,
                 0x404u,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &ppv);
  v5 = (int)v4;
  if ( (int)v4 >= 0 )
  {
    v16 = 0;
    v6 = ppv;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, void **))(*(_DWORD *)v6 + 12))(
                   *(_DWORD *)(*(_DWORD *)v6 + 12),
                   v6,
                   &IID_IActivationErrorPopupFactory,
                   &_GUID_848eaf0a_4435_4d6f_bcdf_8f42ffb38400,
                   &v16);
    v5 = (int)v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\lib\\activationerror.cpp", v7, v11, v12, v13);
LABEL_12:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
      goto LABEL_13;
    }
    v8 = v16;
    v17 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
    v5 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v8 + 12))(
           *(_DWORD *)(*(_DWORD *)v8 + 12),
           v8,
           &v17);
    if ( v5 < 0 )
    {
      v9 = (int)this;
    }
    else
    {
      v9 = (int)this;
      v5 = (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD, const WCHAR *, _DWORD, _DWORD *))(*(_DWORD *)v17 + 12))(
             *(_DWORD *)(*(_DWORD *)v17 + 12),
             v17,
             this,
             0,
             &pszSubIdList,
             0,
             a4);
      if ( v5 >= 0 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
        goto LABEL_12;
      }
    }
    if ( !*a4 )
      v5 = v9;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\lib\\activationerror.cpp", v4, v11, v12, v13);
LABEL_13:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
  return v5;
}
