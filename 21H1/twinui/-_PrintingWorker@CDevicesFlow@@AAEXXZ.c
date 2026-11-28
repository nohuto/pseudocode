/*
 * XREFs of ?_PrintingWorker@CDevicesFlow@@AAEXXZ @ 0x10149D98
 * Callers:
 *     ?_InitPrintingThreadProc@CDevicesFlow@@CGKPAX@Z @ 0x1036FAC0 (-_InitPrintingThreadProc@CDevicesFlow@@CGKPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YG_NPAUHWND__@@@Z @ 0x103D0850 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YG_NPAUHWND__@@@Z.c)
 */

void __thiscall CDevicesFlow::_PrintingWorker(CDevicesFlow *this)
{
  void *v2; // eax
  AgileGitPtr *v3; // ecx
  struct IUnknown *v4; // edi
  int v5; // eax
  int v6; // esi
  bool v7; // sf
  IUnknown_vtbl *v8; // ecx
  void *v9; // eax
  char *v10; // eax
  char v11; // cl
  int v12; // eax
  HWND v13; // ecx
  int v14; // [esp-18h] [ebp-6Ch]
  LPARAM v15; // [esp-4h] [ebp-58h]
  ImmersiveApplicationLayout *v16; // [esp+0h] [ebp-54h]
  HWND v17; // [esp+4h] [ebp-50h]
  DWORD Parameter[4]; // [esp+10h] [ebp-44h] BYREF
  int v19; // [esp+20h] [ebp-34h] BYREF
  LPVOID pv; // [esp+24h] [ebp-30h] BYREF
  struct IUnknown *v21; // [esp+28h] [ebp-2Ch] BYREF
  struct IUnknown *v22; // [esp+2Ch] [ebp-28h] BYREF
  char v23; // [esp+31h] [ebp-23h]
  char v24; // [esp+32h] [ebp-22h]
  bool v25; // [esp+33h] [ebp-21h]
  char v26[28]; // [esp+34h] [ebp-20h] BYREF
  int v27; // [esp+50h] [ebp-4h]

  v2 = (void *)*((_DWORD *)this + 36);
  if ( v2 )
    WaitForSingleObject(v2, 0x1388u);
  CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
  v23 = 0;
  v25 = 0;
  v24 = 0;
  v19 = 1;
  if ( !ImmersiveApplicationLayout::IsLegacySnappedApp(v16, v17) )
  {
    v21 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
    if ( (int)CoreQueryWindowService(
                *((_DWORD *)this + 37),
                &_GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &_GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
                &v21) >= 0 )
    {
      if ( !*((_DWORD *)this + 15) )
        goto LABEL_8;
      if ( AgileGitPtr::Initialize(
             (AgileGitPtr *)(*((_DWORD *)this + 34) + 28),
             (enum AgileReferenceOptions)(*((_DWORD *)this + 34) + 28),
             &_GUID_27048c11_da95_4883_be94_382d87315c9e,
             *((struct IUnknown **)this + 15)) >= 0 )
      {
        LODWORD(v15) = *((_DWORD *)this + 15);
        (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v15 + 16))(*(_DWORD *)(*(_DWORD *)v15 + 16));
LABEL_8:
        v3 = (AgileGitPtr *)(*((_DWORD *)this + 34) + 24);
        v23 = 1;
        if ( AgileGitPtr::Initialize(
               v3,
               (enum AgileReferenceOptions)v3,
               &_GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd,
               v21) >= 0 )
        {
          if ( *(_DWORD *)(*((_DWORD *)this + 34) + 28) )
          {
            v25 = 1;
          }
          else
          {
            v22 = 0;
            pv = 0;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McGenEventWrite_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &ConnectCharm_PrintSourceEvaluate_Start,
                0,
                1,
                v26);
            v4 = v21;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
            v5 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, int, struct IUnknown **, LPVOID *))v4->__vftable[1].AddRef)(
                   v4->__vftable[1].AddRef,
                   v4,
                   500,
                   &v22,
                   &pv);
            v6 = v5;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              McTemplateU0q_EventWriteTransfer(v5);
            if ( v6 == -2147417835 )
            {
              v24 = 1;
            }
            else
            {
              v24 = 0;
              if ( v6 >= 0 )
              {
                if ( g_msContractDelay )
                  Sleep(g_msContractDelay);
                if ( ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v22->__vftable[1].AddRef)(
                       v22->__vftable[1].AddRef,
                       v22) >= 0 )
                {
                  v7 = AgileGitPtr::Initialize(
                         (AgileGitPtr *)(*((_DWORD *)this + 34) + 28),
                         (enum AgileReferenceOptions)(*((_DWORD *)this + 34) + 28),
                         &_GUID_27048c11_da95_4883_be94_382d87315c9e,
                         v22) < 0;
                  v8 = v22->__vftable;
                  if ( v7 )
                  {
                    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, int))v8[1].Release)(
                      v8[1].Release,
                      v22,
                      v14);
                  }
                  else
                  {
                    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, int *))v8[3].Release)(
                      v8[3].Release,
                      v22,
                      &v19);
                    v25 = v19 != 0;
                  }
                }
              }
            }
            v27 = 1;
            v9 = pv;
            pv = 0;
            CoTaskMemFree(v9);
            v27 = -1;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 43);
  v10 = (char *)*((_DWORD *)this + 34);
  v11 = v23;
  *((_BYTE *)this + 120) = 1;
  *v10 = v11;
  *(_BYTE *)(*((_DWORD *)this + 34) + 1) = v25;
  *(_BYTE *)(*((_DWORD *)this + 34) + 2) = v24;
  *(_DWORD *)(*((_DWORD *)this + 34) + 16) = v19;
  v12 = *((_DWORD *)this + 34);
  v13 = *(HWND *)(v12 + 20);
  if ( v13 )
  {
    PostMessageW(v13, 0x414u, 0LL, v15);
    v12 = *((_DWORD *)this + 34);
  }
  if ( *(_BYTE *)v12 )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 33);
  if ( this != (CDevicesFlow *)-172 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 43);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
