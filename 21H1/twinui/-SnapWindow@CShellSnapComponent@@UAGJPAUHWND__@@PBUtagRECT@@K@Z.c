/*
 * XREFs of ?SnapWindow@CShellSnapComponent@@UAGJPAUHWND__@@PBUtagRECT@@K@Z @ 0x10386C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_FireWindowSnappingEvent@CShellSnapComponent@@AAEXPAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z @ 0x103873D3 (-_FireWindowSnappingEvent@CShellSnapComponent@@AAEXPAUIApplicationView@@W4WINDOW_SNAP_STATE@@@Z.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YG?AUCRect@Geometry@@PAUIApplicationView@@ABU23@1@Z @ 0x1038BB4F (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YG-AUCRect@Geometry@@PAUIApplicationView@@ABU23@1.c)
 */

int __stdcall CShellSnapComponent::SnapWindow(CShellSnapComponent *this, HWND a2, LPCRECT lprc, unsigned int a4)
{
  int v4; // esi
  HMONITOR v5; // eax
  int v6; // ebx
  HMONITOR v7; // edi
  int v8; // edx
  CShellSnapComponent *v9; // ebx
  int v10; // edi
  unsigned int v12; // [esp+24h] [ebp-58h]
  const char *v13; // [esp+28h] [ebp-54h]
  int v14; // [esp+2Ch] [ebp-50h]
  int v15; // [esp+34h] [ebp-48h] BYREF
  int v16; // [esp+38h] [ebp-44h] BYREF
  HWND v17; // [esp+3Ch] [ebp-40h]
  CShellSnapComponent *v18; // [esp+40h] [ebp-3Ch]
  const struct tagRECT *v19; // [esp+44h] [ebp-38h]
  _DWORD v20[4]; // [esp+48h] [ebp-34h] BYREF
  _DWORD v21[4]; // [esp+58h] [ebp-24h] BYREF
  _BYTE v22[16]; // [esp+68h] [ebp-14h] BYREF
  int retaddr; // [esp+80h] [ebp+4h]

  v17 = a2;
  v18 = this;
  v19 = lprc;
  if ( CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    memset(v21, 0, sizeof(v21));
    v15 = 0;
    v16 = 0;
    v5 = MonitorFromRect(lprc, 1u);
    v6 = *((_DWORD *)this + 4);
    v7 = v5;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
    v4 = (*(int (__thiscall **)(_DWORD, int, HMONITOR, int *))(*(_DWORD *)v6 + 24))(
           *(_DWORD *)(*(_DWORD *)v6 + 24),
           v6,
           v7,
           &v16);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v16 + 44))(
             *(_DWORD *)(*(_DWORD *)v16 + 44),
             v16,
             v21);
      if ( v4 >= 0 )
      {
        v9 = v18;
        v10 = *((_DWORD *)v18 + 5);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
        v4 = (*(int (__thiscall **)(_DWORD, int, HWND, int *))(*(_DWORD *)v10 + 24))(
               *(_DWORD *)(*(_DWORD *)v10 + 24),
               v10,
               v17,
               &v15);
        if ( v4 >= 0 )
        {
          v20[0] = v19->left;
          v20[1] = v19->top;
          v20[2] = v19->right;
          v20[3] = v19->bottom;
          SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(v22, v15, v20, v19);
          v4 = (*(int (__thiscall **)(_DWORD, int, HWND, _BYTE *, _DWORD, unsigned int))(*(_DWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl
                                                                                       + 24))(
                 *(_DWORD *)(*(_DWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl + 24),
                 CShellSnapComponent::s_spTrustedComponentForegroundControl,
                 v17,
                 v22,
                 0,
                 a4);
          if ( v4 >= 0 )
          {
            if ( (a4 & 2) != 0 )
              CShellSnapComponent::_FireWindowSnappingEvent((char *)v9 - 52, v15, 1);
            v4 = 0;
            goto LABEL_15;
          }
          v8 = 502;
        }
        else
        {
          v8 = 499;
        }
      }
      else
      {
        v8 = 498;
      }
    }
    else
    {
      v8 = 497;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (void *)v4,
      v12,
      v13,
      v14);
LABEL_15:
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    return v4;
  }
  v4 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    487,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (void *)0x8007139F,
    v12,
    v13,
    v14);
  return v4;
}
