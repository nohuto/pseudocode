/*
 * XREFs of ?_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z @ 0x69ACD06A
 * Callers:
 *     ?ProcessFolder@CAutoPlayDirect@@UAGJPBG@Z @ 0x69ACBBA0 (-ProcessFolder@CAutoPlayDirect@@UAGJPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AAUPoint@Foundation@4@AAUtagRECT@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@012@AAUPoint@Foundation@Windows@@AAUtagRECT@@@Z @ 0x69AC9A1E (--$MakeAndInitialize@VCLauncherOptions@@UILauncherOptions@System@Windows@@AAUPoint@F_ea_69AC9A1E.c)
 *     ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x69D02114 (--0CExecuteItem@@QAE@PAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QAE@XZ @ 0x69D0213F (--1CExecuteItem@@QAE@XZ.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x69D021B4 (-Execute@CExecuteItem@@QAEJXZ.c)
 */

HRESULT __thiscall CAutoPlayDirect::_ExecutePathWithSite(CAutoPlayDirect *this, const unsigned __int16 *pszPath)
{
  HRESULT v2; // esi
  int v3; // eax
  int v4; // eax
  _DWORD **v5; // edi
  unsigned int v7; // [esp+0h] [ebp-F0h]
  int *v8; // [esp+4h] [ebp-ECh]
  unsigned __int16 v9[2]; // [esp+14h] [ebp-DCh] BYREF
  _BYTE v10[132]; // [esp+18h] [ebp-D8h] BYREF
  ElementWrapper *v11[5]; // [esp+9Ch] [ebp-54h] BYREF
  unsigned int v12[2]; // [esp+B0h] [ebp-40h] BYREF
  int v13; // [esp+B8h] [ebp-38h] BYREF
  int v14; // [esp+BCh] [ebp-34h]
  int v15; // [esp+C0h] [ebp-30h]
  int v16; // [esp+C4h] [ebp-2Ch]
  float v17; // [esp+C8h] [ebp-28h] BYREF
  float v18; // [esp+CCh] [ebp-24h]
  LPVOID v19; // [esp+D0h] [ebp-20h] BYREF
  void *ppv; // [esp+D4h] [ebp-1Ch] BYREF
  void *v21; // [esp+D8h] [ebp-18h] BYREF
  void *v22[4]; // [esp+DCh] [ebp-14h] BYREF
  int v23; // [esp+ECh] [ebp-4h]

  ppv = 0;
  v23 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  v2 = SHCreateItemFromParsingName(pszPath, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v2 >= 0 )
  {
    v17 = 0.0;
    v18 = 0.0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v19 = 0;
    LOBYTE(v23) = 1;
    v2 = CoCreateInstance(&CLSID_ImmersiveShell, 0, 4u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v19);
    if ( v2 >= 0 )
    {
      v22[0] = 0;
      LOBYTE(v23) = 2;
      v2 = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, void **))(*(_DWORD *)v19 + 12))(
             *(_DWORD *)(*(_DWORD *)v19 + 12),
             v19,
             &SID_IImmersiveMonitorService,
             &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
             v22);
      if ( v2 >= 0 )
      {
        v12[0] = 0;
        v12[1] = 0;
        v21 = 0;
        LOBYTE(v23) = 3;
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, SID *, GUID *, void **))(*(_DWORD *)v22[0] + 48))(
               *(_DWORD *)(*(_DWORD *)v22[0] + 48),
               v22[0],
               v12,
               &SID_ImmersiveLayout,
               &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
               &v21) >= 0
          || (v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, SID *, GUID *, void **))(*(_DWORD *)v22[0] + 36))(
                     *(_DWORD *)(*(_DWORD *)v22[0] + 36),
                     v22[0],
                     0,
                     &SID_ImmersiveLayout,
                     &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                     &v21),
              v2 >= 0) )
        {
          v2 = (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v21 + 32))(
                 *(_DWORD *)(*(_DWORD *)v21 + 32),
                 v21,
                 4,
                 &v13);
          if ( v2 >= 0 )
          {
            *(_DWORD *)v9 = 0;
            SHRegGetBOOLWithREGSAM(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)&stru_698821EC,
              0,
              v9,
              v7,
              v8);
            if ( IsBiDiLocalizedSystemEx(v2) )
              v3 = v13;
            else
              v3 = v15 - 1;
            v17 = (float)v3;
            if ( *(_DWORD *)v9 )
              v4 = v16 - 1;
            else
              v4 = v14;
            *(_DWORD *)v9 = v4;
            v18 = (float)v4;
          }
        }
        LOBYTE(v23) = 2;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v21);
      }
      LOBYTE(v23) = 1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v22);
      if ( v2 >= 0 )
      {
        v22[0] = 0;
        LOBYTE(v23) = 4;
        v2 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherOptions,Windows::System::ILauncherOptions,Windows::Foundation::Point &,tagRECT &>(
               &v17,
               (int)&v13,
               (int *)v22);
        if ( v2 >= 0 )
        {
          CExecuteItem::CExecuteItem((CExecuteItem *)v10, (struct IShellItem *)ppv);
          LOBYTE(v23) = 5;
          v5 = (_DWORD **)v22[0];
          SafeRelease<IUnknown>(v11);
          if ( v5 )
            ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, ElementWrapper **))**v5)(
              **v5,
              v5,
              &_GUID_00000000_0000_0000_c000_000000000046,
              v11);
          v2 = CExecuteItem::Execute((CExecuteItem *)v10);
          SafeRelease<IUnknown>(v11);
          LOBYTE(v23) = 4;
          CExecuteItem::~CExecuteItem((CExecuteItem *)v10);
        }
        LOBYTE(v23) = 1;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v22);
      }
    }
    LOBYTE(v23) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v19);
  }
  v23 = -1;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
  return v2;
}
