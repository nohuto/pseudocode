/*
 * XREFs of ?_ExecModernErrorDialogThreadProc@@YGKPAX@Z @ 0x69AD6770
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Microsoft::WRL::Callback_IPopupCommandHandler__lambda_ad64a15f7bd396bae3c6ef441a57aad1___ @ 0x69994065 (Microsoft--WRL--Callback_IPopupCommandHandler__lambda_ad64a15f7bd396bae3c6ef441a57aad1___.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _IsDesktopBandWindow@4 @ 0x69AA1D5A (_IsDesktopBandWindow@4.c)
 *     ??$Make@VCModernErrorDialogCommand@@HPAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QAH$$QAPAUIPopupCommandHandler@@@Z @ 0x69AD5EAA (--$Make@VCModernErrorDialogCommand@@HPAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YG-AV-$Com.c)
 */

DWORD __stdcall _ExecModernErrorDialogThreadProc(struct IPopupCommandHandler *a1)
{
  struct IPopupCommandHandler *v1; // esi
  HRESULT inited; // ebx
  void *v3; // ecx
  int v4; // edi
  LPVOID v5; // esi
  int (__thiscall *v6)(_DWORD, LPVOID, _DWORD, void **); // edi
  void *v7; // edi
  void *v8; // esi
  void *v10; // [esp+10h] [ebp-330h] BYREF
  struct IPopupCommandHandler *v11; // [esp+14h] [ebp-32Ch]
  struct IPopupCommandHandler *v12; // [esp+18h] [ebp-328h] BYREF
  unsigned int v13; // [esp+1Ch] [ebp-324h] BYREF
  unsigned int v14; // [esp+20h] [ebp-320h] BYREF
  void *v15; // [esp+24h] [ebp-31Ch] BYREF
  LPVOID ppv; // [esp+28h] [ebp-318h] BYREF
  void *v17; // [esp+2Ch] [ebp-314h] BYREF
  WCHAR Buffer[256]; // [esp+30h] [ebp-310h] BYREF
  WCHAR v19[134]; // [esp+230h] [ebp-110h] BYREF
  int v20; // [esp+33Ch] [ebp-4h]

  v1 = a1;
  v11 = a1;
  inited = InitProcessPriv(14, &_ImageBase, 1, 1, 1);
  if ( inited >= 0 )
  {
    inited = InitThread(65538);
    if ( inited >= 0 )
    {
      inited = DUI70_RichTextCreate(0, 0, &v14);
      if ( inited >= 0 )
      {
        DUI70_ElementSetAccessible(v14, 1);
        DUI70_ElementSetAccRole(v14, 41);
        DUI70_ElementSetID(v14, L"ExecModernErrorDialogContentElement");
        DUI70_RichTextSetConstrainLayout(v14, 1);
        DUI70_ElementSetContentAlign(v14, 12);
        LoadStringW(g_hinst, *((_DWORD *)a1 + 4), Buffer, 256);
        DUI70_ElementSetContentString(v14, Buffer);
        ppv = 0;
        v20 = 0;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
        inited = CoCreateInstance(&CLSID_PopupWindowFactory, 0, 1u, &_GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
        if ( inited >= 0 )
        {
          v3 = (void *)*((_DWORD *)a1 + 1);
          v4 = 1;
          if ( !v3 || IsDesktopBandWindow(v3) )
            v4 = 9;
          (*(void (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv, v4);
          v17 = 0;
          LOBYTE(v20) = 1;
          v5 = ppv;
          v6 = *(int (__thiscall **)(_DWORD, LPVOID, _DWORD, void **))(*(_DWORD *)ppv + 36);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
          inited = v6(v6, v5, *((_DWORD *)v11 + 1), &v17);
          if ( inited >= 0 )
          {
            inited = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v17 + 172))(
                       *(_DWORD *)(*(_DWORD *)v17 + 172),
                       v17,
                       v14);
            if ( inited < 0 )
              goto LABEL_22;
            v14 = 0;
            LoadStringW(g_hinst, *((_DWORD *)v11 + 3), v19, 128);
            (*(void (__thiscall **)(_DWORD, void *, WCHAR *))(*(_DWORD *)v17 + 16))(
              *(_DWORD *)(*(_DWORD *)v17 + 16),
              v17,
              v19);
            v12 = v11;
            Microsoft::WRL::Callback_IPopupCommandHandler__lambda_ad64a15f7bd396bae3c6ef441a57aad1___(&v10);
            v7 = v10;
            if ( v10 )
            {
              v12 = (struct IPopupCommandHandler *)v10;
              v13 = 9740;
              Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(&v15, &v13, &v12);
              LOBYTE(v20) = 3;
              v8 = v15;
              if ( v15 )
              {
                v13 = (unsigned int)v15;
                inited = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)v17 + 32))(
                           *(_DWORD *)(*(_DWORD *)v17 + 32),
                           v17,
                           1,
                           &v13);
                v12 = (struct IPopupCommandHandler *)inited;
                if ( inited >= 0 )
                {
                  (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v17 + 44))(
                    *(_DWORD *)(*(_DWORD *)v17 + 44),
                    v17,
                    0);
                  (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v17 + 60))(
                    *(_DWORD *)(*(_DWORD *)v17 + 60),
                    v17,
                    0);
                  inited = (HRESULT)v12;
                }
              }
              else
              {
                inited = -2147024882;
              }
              LOBYTE(v20) = 2;
              if ( v8 )
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
            }
            else
            {
              inited = -2147024882;
            }
            LOBYTE(v20) = 1;
            if ( v7 )
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
            if ( inited < 0
              || (inited = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 136))(
                             *(_DWORD *)(*(_DWORD *)v17 + 136),
                             v17),
                  inited < 0) )
            {
LABEL_22:
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 148))(*(_DWORD *)(*(_DWORD *)v17 + 148), v17);
            }
            StartMessagePump();
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
          v1 = v11;
        }
        if ( v14 )
          DUI70_ElementDestroy(v14, 1);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
      }
      UnInitThread();
    }
    UnInitProcessPriv(&_ImageBase);
  }
  *((_DWORD *)v1 + 5) = inited;
  return 0;
}
