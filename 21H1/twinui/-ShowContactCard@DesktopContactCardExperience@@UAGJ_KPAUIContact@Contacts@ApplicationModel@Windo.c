/*
 * XREFs of ?ShowContactCard@DesktopContactCardExperience@@UAGJ_KPAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PAUIContactCardOptions@345@MEPAPAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x10217D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1021731D (--$As@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 *     ??$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AAU_GUID@@@Details@WRL@Microsoft@@YGJPAPAUIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AAU_GUID@@@Z @ 0x1021768A (--$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDela.c)
 */

int __stdcall DesktopContactCardExperience::ShowContactCard(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        _DWORD *a13)
{
  void *v13; // eax
  int v14; // esi
  LPVOID v15; // edi
  void *v16; // eax
  int v17; // edi
  int v18; // eax
  int v19; // eax
  HRESULT v20; // eax
  int v21; // eax
  int v22; // eax
  int v24; // [esp+44h] [ebp-5Ch]
  void *v25; // [esp+4Ch] [ebp-54h]
  unsigned int v26; // [esp+50h] [ebp-50h]
  const char *v27; // [esp+54h] [ebp-4Ch]
  int v28; // [esp+58h] [ebp-48h]
  CHostExperienceManager *v29; // [esp+5Ch] [ebp-44h] BYREF
  int v30; // [esp+60h] [ebp-40h] BYREF
  LPVOID ppv; // [esp+64h] [ebp-3Ch] BYREF
  IUnknown *pUnk; // [esp+68h] [ebp-38h] BYREF
  int v33; // [esp+6Ch] [ebp-34h]
  int v34; // [esp+70h] [ebp-30h]
  GUID pguid; // [esp+74h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+84h] [ebp-1Ch] BYREF
  int v37; // [esp+98h] [ebp-8h]
  int retaddr; // [esp+A4h] [ebp+4h]

  v34 = a4;
  v33 = a10;
  pUnk = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v13 = (void *)CoCreateInstance(
                  &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                  0,
                  0x404u,
                  &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                  &ppv);
  v14 = (int)v13;
  if ( (int)v13 >= 0 )
  {
    v30 = 0;
    v15 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    v16 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v15 + 12))(
                    *(_DWORD *)(*(_DWORD *)v15 + 12),
                    v15,
                    &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                    &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                    &v30);
    v14 = (int)v16;
    if ( (int)v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        46,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
        v16,
        v26,
        v27,
        v28);
LABEL_19:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
      goto LABEL_20;
    }
    v29 = 0;
    v17 = v30;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v29);
    v37 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.QuickConnect",
      0x2Eu,
      0x2Du);
    v18 = (*(int (__thiscall **)(_DWORD, int, int, CHostExperienceManager **))(*(_DWORD *)v17 + 24))(
            *(_DWORD *)(*(_DWORD *)v17 + 24),
            v17,
            v37,
            &v29);
    v14 = v18;
    if ( v18 >= 0 )
    {
      v19 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>(
              &v29,
              (int *)&pUnk);
      v14 = v19;
      if ( v19 >= 0 )
      {
        CoAllowSetForegroundWindow(pUnk, 0);
        v20 = CoCreateGuid(&pguid);
        v14 = v20;
        if ( v20 >= 0 )
        {
          if ( (_BYTE)a12
            && (v21 = Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperienceDelayedDataLoader,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,_GUID &>(
                        a13,
                        (int *)&pguid),
                v14 = v21,
                v21 < 0) )
          {
            v25 = (void *)v21;
            v24 = 63;
          }
          else
          {
            v22 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int, _DWORD, _DWORD, _DWORD, int, int, int, int, int, int, int, int, int, int, int))pUnk->__vftable[2].QueryInterface)(
                    pUnk->__vftable[2].QueryInterface,
                    pUnk,
                    pguid.Data1,
                    *(_DWORD *)&pguid.Data2,
                    *(_DWORD *)pguid.Data4,
                    *(_DWORD *)&pguid.Data4[4],
                    a2,
                    a3,
                    v34,
                    a5,
                    a6,
                    a7,
                    a8,
                    a9,
                    v33,
                    a11,
                    a12);
            v14 = v22;
            if ( v22 >= 0 )
            {
              v14 = 0;
              goto LABEL_18;
            }
            v25 = (void *)v22;
            v24 = 74;
          }
        }
        else
        {
          v25 = (void *)v20;
          v24 = 59;
        }
      }
      else
      {
        v25 = (void *)v19;
        v24 = 54;
      }
    }
    else
    {
      v25 = (void *)v18;
      v24 = 52;
    }
    wil::details::in1diag3::Return_Hr(
      v24,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
      v25,
      v26,
      v27,
      v28);
LABEL_18:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v29);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    43,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\contacts\\contactmanager\\lib\\desktopcontactcardexperience.cpp",
    v13,
    v26,
    v27,
    v28);
LABEL_20:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
  return v14;
}
