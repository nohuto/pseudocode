/*
 * XREFs of ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z @ 0x69C646DD
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z @ 0x69C65250 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHExtCoCreateLocalServerLowIL@20 @ 0x69ABF404 (_SHExtCoCreateLocalServerLowIL@20.c)
 *     ?AllowPreviewForItem@@YG_NPAUIShellItem@@@Z @ 0x69B918FE (-AllowPreviewForItem@@YG_NPAUIShellItem@@@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AAEXXZ @ 0x69C6465D (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AAEXXZ.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AAEJPAUIShellItem@@K@Z @ 0x69C64C3A (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AAEJPAUIShellItem@@K@Z.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AAEXJ@Z @ 0x69C6509C (-_NotifyError@CRichPreviewBackgroundThreadData@@AAEXJ@Z.c)
 *     _CfSetThreadExplicitHydrationMode@4 @ 0x69D0FAAA (_CfSetThreadExplicitHydrationMode@4.c)
 */

void __thiscall CRichPreviewBackgroundThreadData::_DoLoadFile(
        CRichPreviewBackgroundThreadData *this,
        LPSTREAM pStm,
        unsigned int a3)
{
  CRichPreviewBackgroundThreadData *v3; // ebx
  int InterfaceAndReleaseStream; // edi
  int *v5; // esi
  unsigned int v6; // ecx
  IID *v7; // ecx
  HRESULT Instance; // eax
  signed int LastError; // eax
  bool v10; // sf
  int v11; // ecx
  WPARAM v12; // [esp-8h] [ebp-30h]
  LPVOID *v13; // [esp-4h] [ebp-2Ch]
  LPARAM v14; // [esp+0h] [ebp-28h]
  LPVOID ppv; // [esp+14h] [ebp-14h] BYREF
  int v16; // [esp+24h] [ebp-4h]

  v3 = this;
  LOBYTE(this) = 1;
  CfSetThreadExplicitHydrationMode(this);
  v16 = 0;
  *((_DWORD *)v3 + 16) = a3;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(pStm, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    if ( AllowPreviewForItem((_DWORD **)ppv) )
    {
      if ( ResetEvent(*((HANDLE *)v3 + 20)) )
      {
        v5 = (int *)((char *)v3 + 68);
        InterfaceAndReleaseStream = 0;
        v6 = *((_DWORD *)v3 + 17);
        if ( v6 )
        {
          if ( *((_DWORD *)v3 + 9) )
          {
            (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 24))(
              *(_DWORD *)(*(_DWORD *)v6 + 24),
              *((_DWORD *)v3 + 17));
            v5 = (int *)((char *)v3 + 68);
            IUnknown_SetSite(*((IUnknown **)v3 + 17), 0);
            CRichPreviewBackgroundThreadData::_CleanupTempFile((LPCWSTR *)v3);
            *((_DWORD *)v3 + 9) = 0;
          }
        }
        else
        {
          v7 = (IID *)((char *)v3 + 40);
          v13 = (LPVOID *)((char *)v3 + 68);
          if ( (*((_DWORD *)v3 + 14) & 0x4000000) != 0 )
            Instance = _SHCoCreateInstance(v7, 0, 4u, 1, 2u, &_GUID_8895b1c6_b41f_4c1c_a562_0d564250836f, v13);
          else
            Instance = SHExtCoCreateLocalServerLowIL(v7, (int)v3 + 40, (int)v3 + 40, v13);
          InterfaceAndReleaseStream = Instance;
          if ( Instance >= 0 )
          {
LABEL_13:
            InterfaceAndReleaseStream = CRichPreviewBackgroundThreadData::_InitializePreviewer(
                                          v3,
                                          (struct IShellItem *)ppv,
                                          v6);
            if ( InterfaceAndReleaseStream < 0 )
            {
              SafeRelease<IBrowserProgressSessionProvider>(v5);
            }
            else
            {
              IUnknown_SetSite((IUnknown *)*v5, v3 != 0 ? (IUnknown *)v3 + 2 : 0);
              *((_DWORD *)v3 + 9) = 1;
            }
LABEL_16:
            if ( !SetEvent(*((HANDLE *)v3 + 20)) )
              GetLastError();
            goto LABEL_22;
          }
          CRichPreviewBackgroundThreadData::_NotifyError(v3, -2147217662);
        }
        if ( InterfaceAndReleaseStream < 0 )
          goto LABEL_16;
        goto LABEL_13;
      }
      LastError = GetLastError();
      InterfaceAndReleaseStream = LastError;
      v10 = LastError < 0;
      if ( LastError > 0 )
      {
        InterfaceAndReleaseStream = (unsigned __int16)LastError | 0x80070000;
        v10 = 1;
      }
      if ( v10 )
        goto LABEL_22;
    }
    InterfaceAndReleaseStream = -2147467259;
LABEL_22:
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  HIDWORD(v12) = InterfaceAndReleaseStream;
  LODWORD(v12) = *((_DWORD *)v3 + 16);
  PostMessageW(*((HWND *)v3 + 3), 0x414u, v12, v14);
  LOBYTE(v11) = 0;
  v16 = 1;
  CfSetThreadExplicitHydrationMode(v11);
}
