/*
 * XREFs of ?GetFileTypeAssoc@StateRepositoryFileTypeAssocReader@@AAEJPAPAUIInspectable@@@Z @ 0x69A71987
 * Callers:
 *     ?QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AAEJPAPAG@Z @ 0x69A720E7 (-QueryStateRepositoryForLaunch@StateRepositoryFileTypeAssocReader@@AAEJPAPAG@Z.c)
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AAEJPA_N@Z @ 0x69A72245 (-QueryStateRepositoryForUseURLWorker@StateRepositoryFileTypeAssocReader@@AAEJPA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1HString@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A3737E (--1HString@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QBEPBGPAI@Z @ 0x69A6E5E7 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QBEPBGPAI@Z.c)
 *     ?LookupInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGABU_GUID@@PAPAX@Z @ 0x69A71EB7 (-LookupInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGABU_GUID@@PAPAX@Z.c)
 */

void *__thiscall StateRepositoryFileTypeAssocReader::GetFileTypeAssoc(
        StateRepositoryFileTypeAssocReader *this,
        struct IInspectable **a2)
{
  int v3; // esi
  void *ActivationFactory; // eax
  void *v5; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, _DWORD, void **); // edi
  void *v8; // eax
  void *v9; // eax
  char v10; // bl
  void *v11; // esi
  int (__thiscall *v12)(_DWORD, void *, unsigned int, void **); // edi
  void *v13; // esi
  int (__thiscall *v14)(_DWORD, void *, HSTRING *); // edi
  void *v15; // eax
  const WCHAR *RawBuffer; // eax
  void *v18; // esi
  int (__thiscall *v19)(_DWORD, void *, void **); // edi
  void *v20; // eax
  void *v21; // esi
  int (__thiscall *v22)(_DWORD, void *, unsigned int *); // edi
  void *v23; // eax
  const unsigned __int16 *v24; // [esp+0h] [ebp-64h]
  const char *v25; // [esp+4h] [ebp-60h]
  void **v26; // [esp+8h] [ebp-5Ch]
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-54h] BYREF
  int v28; // [esp+24h] [ebp-40h]
  struct IInspectable *v29; // [esp+28h] [ebp-3Ch]
  StateRepositoryFileTypeAssocReader *v30; // [esp+2Ch] [ebp-38h]
  unsigned int v31; // [esp+30h] [ebp-34h]
  INT32 result; // [esp+34h] [ebp-30h] BYREF
  unsigned int v33; // [esp+38h] [ebp-2Ch] BYREF
  void *v34; // [esp+3Ch] [ebp-28h] BYREF
  void *v35; // [esp+40h] [ebp-24h] BYREF
  unsigned int v36; // [esp+44h] [ebp-20h] BYREF
  void *v37; // [esp+48h] [ebp-1Ch] BYREF
  void *v38; // [esp+4Ch] [ebp-18h] BYREF
  HSTRING string1[4]; // [esp+50h] [ebp-14h] BYREF
  int v40; // [esp+60h] [ebp-4h]

  v30 = this;
  v29 = (struct IInspectable *)a2;
  v34 = 0;
  *a2 = 0;
  v40 = 0;
  v28 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v3 = v28;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v34);
  ActivationFactory = (void *)RoGetActivationFactory(v3, &_GUID_8645456f_d9a2_4b82_afec_58f0e8df0acf, &v34);
  v5 = ActivationFactory;
  if ( (int)ActivationFactory >= 0 )
  {
    v37 = 0;
    LOBYTE(v40) = 1;
    v6 = v34;
    v7 = *(int (__thiscall **)(_DWORD, void *, _DWORD, void **))(*(_DWORD *)v34 + 100);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v37);
    v8 = (void *)v7(v7, v6, *(_DWORD *)this, &v37);
    v5 = v8;
    if ( (int)v8 >= 0 )
    {
      v38 = 0;
      LOBYTE(v40) = 2;
      v9 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v37 + 28))(
                     *(_DWORD *)(*(_DWORD *)v37 + 28),
                     v37,
                     &v33);
      v5 = v9;
      if ( (int)v9 >= 0 )
      {
        v31 = 0;
        v10 = 0;
        if ( v33 )
        {
          while ( !v10 )
          {
            v11 = v37;
            v12 = *(int (__thiscall **)(_DWORD, void *, unsigned int, void **))(*(_DWORD *)v37 + 24);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v38);
            v9 = (void *)v12(v12, v11, v31, &v38);
            v5 = v9;
            if ( (int)v9 < 0 )
              goto LABEL_6;
            string1[0] = 0;
            LOBYTE(v40) = 3;
            v13 = v38;
            v14 = *(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v38 + 40);
            WindowsDeleteString(0);
            string1[0] = 0;
            v15 = (void *)v14(v14, v13, string1);
            v5 = v15;
            if ( (int)v15 < 0
              || (v15 = (void *)WindowsCompareStringOrdinal(string1[0], *((HSTRING *)v30 + 1), &result),
                  v5 = v15,
                  (int)v15 < 0) )
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
                v15,
                (unsigned int)v24,
                v25,
                (int)v26);
              Microsoft::WRL::Wrappers::HString::~HString(string1);
              goto LABEL_18;
            }
            if ( !result
              || (RawBuffer = Microsoft::WRL::Wrappers::HString::GetRawBuffer(string1, 0),
                  CompareStringOrdinal(L"*", -1, RawBuffer, -1, 0) == 2) )
            {
              v10 = 1;
            }
            LOBYTE(v40) = 2;
            Microsoft::WRL::Wrappers::HString::~HString(string1);
            if ( ++v31 >= v33 )
            {
              if ( !v10 )
                goto LABEL_17;
              break;
            }
          }
          v35 = 0;
          LOBYTE(v40) = 4;
          v18 = v38;
          v19 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v38 + 72);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v35);
          v20 = (void *)v19(v19, v18, &v35);
          v5 = v20;
          if ( (int)v20 >= 0 )
          {
            v36 = 0;
            LOBYTE(v40) = 5;
            v21 = v35;
            v22 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v35 + 320);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v36);
            v23 = (void *)v22(v22, v21, &v36);
            v5 = v23;
            if ( (int)v23 >= 0
              && (v23 = (void *)StateRepoHelpers::LookupInPropertySet(
                                  (StateRepoHelpers *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                  v29,
                                  v24,
                                  (const struct _GUID *)v25,
                                  v26),
                  v5 = v23,
                  (int)v23 >= 0) )
            {
              v5 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
                v23,
                (unsigned int)v24,
                v25,
                (int)v26);
            }
            Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v36);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
              v20,
              (unsigned int)v24,
              v25,
              (int)v26);
          }
          Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v35);
        }
        else
        {
LABEL_17:
          v5 = 0;
        }
      }
      else
      {
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
          v9,
          (unsigned int)v24,
          v25,
          (int)v26);
      }
LABEL_18:
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v38);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
        v8,
        (unsigned int)v24,
        v25,
        (int)v26);
    }
    Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v37);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
      ActivationFactory,
      (unsigned int)v24,
      v25,
      (int)v26);
  }
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v34);
  return v5;
}
