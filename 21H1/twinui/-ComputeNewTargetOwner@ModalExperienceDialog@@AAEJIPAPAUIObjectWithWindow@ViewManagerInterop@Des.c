/*
 * XREFs of ?ComputeNewTargetOwner@ModalExperienceDialog@@AAEJIPAPAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x102CC318
 * Callers:
 *     _lambda_aba55d14837ff1ea319e0474d3bec1f4_::operator() @ 0x101431AC (_lambda_aba55d14837ff1ea319e0474d3bec1f4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101A1460 (--4-$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1022FE66 (--$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspecta.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x102C8429 (--$As@UIServiceProvider@@@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QBEJV-$ComPtrR.c)
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@$$QAPAUHWND__@@@Z @ 0x102C929D (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PAUHWND__@@@Details@WRL@Microsoft@@Y.c)
 */

int __thiscall ModalExperienceDialog::ComputeNewTargetOwner(
        ModalExperienceDialog *this,
        HWND hwnd,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow **a3)
{
  int v3; // edi
  int v4; // edx
  int v5; // ecx
  int v6; // edi
  int v7; // edi
  int v8; // edx
  int v9; // edx
  int *v10; // ebx
  int v11; // ecx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v12; // eax
  int v13; // eax
  unsigned int v15; // [esp+0h] [ebp-38h]
  const char *v16; // [esp+4h] [ebp-34h]
  int v17; // [esp+8h] [ebp-30h]
  HWND Ancestor; // [esp+10h] [ebp-28h] BYREF
  ModalExperienceDialog *v19; // [esp+14h] [ebp-24h] BYREF
  ModalExperienceDialog *v20; // [esp+18h] [ebp-20h] BYREF
  int v21; // [esp+1Ch] [ebp-1Ch] BYREF
  int v22; // [esp+20h] [ebp-18h] BYREF
  CHostExperienceManager *v23; // [esp+24h] [ebp-14h] BYREF
  int v24[3]; // [esp+28h] [ebp-10h] BYREF
  int v25; // [esp+34h] [ebp-4h]
  int retaddr; // [esp+3Ch] [ebp+4h]

  v20 = this;
  v22 = 0;
  *a3 = 0;
  v25 = 1;
  v21 = 0;
  v3 = Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::As<IServiceProvider>((int *)this + 21, &v21);
  if ( v3 < 0 )
  {
    v4 = 3227;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)v3,
      v15,
      v16,
      v17);
    goto LABEL_30;
  }
  v5 = v22;
  v6 = v21;
  if ( v22 )
  {
    v22 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  v3 = (*(int (__thiscall **)(_DWORD, int, int *, GUID *, int *))(*(_DWORD *)v6 + 12))(
         *(_DWORD *)(*(_DWORD *)v6 + 12),
         v6,
         dword_10088874,
         &_GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe,
         &v22);
  if ( v3 < 0 )
  {
    v4 = 3228;
    goto LABEL_9;
  }
  if ( !hwnd )
  {
    v3 = -2147023728;
    v4 = 3231;
    goto LABEL_9;
  }
  v23 = 0;
  LOBYTE(v25) = 2;
  v7 = v22;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23);
  if ( (*(int (__thiscall **)(_DWORD, int, HWND, CHostExperienceManager **))(*(_DWORD *)v7 + 24))(
         *(_DWORD *)(*(_DWORD *)v7 + 24),
         v7,
         hwnd,
         &v23) >= 0 )
    goto LABEL_17;
  if ( (*((_BYTE *)v20 + 120) & 1) != 0 || IsShellManagedWindow(hwnd) )
  {
    Ancestor = GetAncestor(hwnd, 2u);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23);
    v3 = Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(&v23, &Ancestor);
    if ( v3 < 0 )
    {
      v8 = 3240;
      goto LABEL_16;
    }
LABEL_17:
    v24[0] = 0;
    LOBYTE(v25) = 3;
    Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>(
      &v23,
      v24);
    if ( v24[0] )
    {
      v19 = 0;
      v3 = (*(int (__thiscall **)(_DWORD, int, ModalExperienceDialog **))(*(_DWORD *)v24[0] + 24))(
             *(_DWORD *)(*(_DWORD *)v24[0] + 24),
             v24[0],
             &v19);
      if ( v3 >= 0 )
      {
        v10 = (int *)((char *)v20 + 128);
        v11 = *((_DWORD *)v20 + 32);
        if ( v11 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, int, ModalExperienceDialog **))(*(_DWORD *)v11 + 24))(
                 *(_DWORD *)(*(_DWORD *)v11 + 24),
                 v11,
                 &v20);
          if ( v3 < 0 )
          {
            v9 = 3262;
            goto LABEL_24;
          }
          if ( v19 == v20 )
            Microsoft::WRL::ComPtr<IAudioSessionControl>::operator=(v24, v10);
        }
        v12 = (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *)v24[0];
        v24[0] = 0;
        v3 = 0;
        *a3 = v12;
        goto LABEL_28;
      }
      v9 = 3254;
    }
    else
    {
      v3 = -2147023728;
      v9 = 3251;
    }
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)v3,
      v15,
      v16,
      v17);
LABEL_28:
    LOBYTE(v25) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v24);
    goto LABEL_29;
  }
  v3 = -2147024809;
  v8 = 3245;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    v8,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (void *)v3,
    v15,
    v16,
    v17);
LABEL_29:
  LOBYTE(v25) = 1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23);
LABEL_30:
  LOBYTE(v25) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v21);
  v25 = -1;
  v13 = v22;
  if ( v22 )
  {
    v22 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return v3;
}
