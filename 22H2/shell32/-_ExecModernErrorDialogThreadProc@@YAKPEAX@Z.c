/*
 * XREFs of ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x1802CD240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     IsDesktopBandWindow @ 0x18028A720 (IsDesktopBandWindow.c)
 *     ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z @ 0x1802CC6B4 (--$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1802CC794 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _ExecModernErrorDialogThreadProc(_DWORD *a1, __int64 a2, __int64 a3)
{
  HRESULT inited; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, _QWORD, __int64 *); // rdi
  __int64 v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  __int64 v15; // rdi
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v24[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[256]; // [rsp+170h] [rbp+70h] BYREF

  LOBYTE(a3) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, a3);
  if ( inited >= 0 )
  {
    inited = InitThread(65538LL);
    if ( inited >= 0 )
    {
      inited = DUI70_RichTextCreate(0LL, 0LL, &v19);
      if ( inited >= 0 )
      {
        LOBYTE(v5) = 1;
        DUI70_ElementSetAccessible(v19, v5);
        DUI70_ElementSetAccRole(v19, 41LL);
        DUI70_ElementSetID(v19, L"ExecModernErrorDialogContentElement");
        DUI70_RichTextSetConstrainLayout(v19, 1LL);
        DUI70_ElementSetContentAlign(v19, 12LL);
        LoadStringW(g_hinst, a1[6], Buffer, 256);
        DUI70_ElementSetContentString(v19, Buffer);
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        inited = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
        if ( inited >= 0 )
        {
          v8 = 1;
          v9 = *((_QWORD *)a1 + 1);
          if ( !v9 || (unsigned int)IsDesktopBandWindow(v9) )
            v8 = 9;
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v8);
          v20 = 0LL;
          v10 = ppv;
          v11 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 72LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
          inited = v11(v10, *((_QWORD *)a1 + 1), &v20);
          if ( inited >= 0 )
          {
            inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 344LL))(v20, v19);
            if ( inited < 0 )
              goto LABEL_24;
            v19 = 0LL;
            LoadStringW(g_hinst, a1[5], v24, 128);
            (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v20 + 32LL))(v20, v24);
            v12 = 0LL;
            v13 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
            v14 = v13;
            if ( v13 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>((__int64)v13);
              v14[2] = a1;
              *v14 = &off_1805D9F18;
              v12 = (__int64)v14;
            }
            v18 = v12;
            if ( v12 )
            {
              v23[0] = v12;
              v17 = 9740;
              Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(&v22, &v17, v23);
              v15 = v22;
              if ( v22 )
              {
                v23[0] = v22;
                inited = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v20 + 64LL))(v20, 1LL, v23);
                if ( inited >= 0 )
                {
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 88LL))(v20, 0LL);
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 120LL))(v20, 0LL);
                }
              }
              else
              {
                inited = -2147024882;
              }
              if ( v15 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
            else
            {
              inited = -2147024882;
            }
            if ( v12 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            if ( inited < 0 || (inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 272LL))(v20), inited < 0) )
LABEL_24:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 296LL))(v20);
            StartMessagePump();
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
        }
        if ( v19 )
        {
          LOBYTE(v7) = 1;
          DUI70_ElementDestroy(v19, v7);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
      UnInitThread(v6);
    }
    UnInitProcessPriv(&_ImageBase);
  }
  a1[7] = inited;
  return 0LL;
}
