/*
 * XREFs of ?GetSelectedItems@CAppInstanceView@@AAEJPAPAUIObjectCollection@@@Z @ 0x1030BCAB
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z @ 0x1030B830 (-GetItemObject@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Items@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z @ 0x1030D600 (-Items@CAppInstanceView@@UAGJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __thiscall CAppInstanceView::GetSelectedItems(IUnknown **this, struct IObjectCollection **a2)
{
  HRESULT Instance; // esi
  int v4; // edx
  IUnknown *v5; // edi
  int v6; // edx
  void *v7; // eax
  void *v8; // esi
  int v9; // edx
  struct IObjectCollection *v10; // eax
  unsigned int v12; // ebx
  char *v13; // ecx
  unsigned int v14; // [esp+0h] [ebp-30h]
  const char *v15; // [esp+4h] [ebp-2Ch]
  int v16; // [esp+8h] [ebp-28h]
  int v17; // [esp+10h] [ebp-20h] BYREF
  void *ppvOut; // [esp+14h] [ebp-1Ch] BYREF
  void *v19; // [esp+18h] [ebp-18h] BYREF
  IUnknown **v20; // [esp+1Ch] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+20h] [ebp-10h] BYREF
  int v22; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v20 = this;
  ppvOut = 0;
  *a2 = 0;
  v22 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  Instance = IUnknown_QueryService(this[4], &IID_IPickerInternal, &_GUID_75498f52_dbd6_430b_9062_14ac08383aa9, &ppvOut);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvOut + 16))(
                 *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                 ppvOut,
                 &v17);
    if ( Instance < 0 )
    {
      v4 = 514;
      goto LABEL_8;
    }
    v5 = this[25];
    if ( !v5 && v17 != 1 )
    {
      Instance = -2147023728;
      v4 = 519;
      goto LABEL_8;
    }
    ppv[0] = 0;
    LOBYTE(v22) = 1;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)ppv);
    Instance = CoCreateInstance(
                 &CLSID_ShellItemArrayAsCollection,
                 0,
                 3u,
                 &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                 ppv);
    if ( Instance < 0 )
    {
      v6 = 523;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (void *)Instance,
        v14,
        v15,
        v16);
      goto LABEL_23;
    }
    if ( v17 != 1 || v5 )
    {
      v12 = 0;
      if ( v5 )
      {
        v13 = 0;
        v19 = 0;
        while ( 1 )
        {
          Instance = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv[0] + 20))(
                       *(_DWORD *)(*(_DWORD *)ppv[0] + 20),
                       ppv[0],
                       *(_DWORD *)&v13[(_DWORD)v20[24] + 12]);
          if ( Instance < 0 )
            break;
          ++v12;
          v13 = (char *)v19 + 16;
          v19 = (char *)v19 + 16;
          if ( v12 >= (unsigned int)v5 )
            goto LABEL_22;
        }
        v6 = 543;
        goto LABEL_31;
      }
    }
    else
    {
      v19 = 0;
      LOBYTE(v22) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
      v7 = (void *)IUnknown_QueryService(
                     this[4],
                     &IID_IFilePickerInternal,
                     &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                     &v19);
      Instance = (HRESULT)v7;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          529,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          v7,
          v14,
          v15,
          v16);
LABEL_20:
        LOBYTE(v22) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
LABEL_23:
        LOBYTE(v22) = 0;
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)ppv);
        goto LABEL_24;
      }
      v20 = 0;
      LOBYTE(v22) = 3;
      v8 = v19;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
      Instance = (*(int (__thiscall **)(_DWORD, void *, IUnknown ***))(*(_DWORD *)v8 + 92))(
                   *(_DWORD *)(*(_DWORD *)v8 + 92),
                   v8,
                   &v20);
      if ( Instance < 0 )
      {
        v9 = 532;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          v9,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (void *)Instance,
          v14,
          v15,
          v16);
        LOBYTE(v22) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
        goto LABEL_20;
      }
      Instance = (*(int (__thiscall **)(_DWORD, LPVOID, IUnknown **))(*(_DWORD *)ppv[0] + 20))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 20),
                   ppv[0],
                   v20);
      if ( Instance < 0 )
      {
        v9 = 534;
        goto LABEL_19;
      }
      LOBYTE(v22) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
      LOBYTE(v22) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
    }
LABEL_22:
    v10 = (struct IObjectCollection *)ppv[0];
    ppv[0] = 0;
    Instance = 0;
    *a2 = v10;
    goto LABEL_23;
  }
  v4 = 511;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (void *)Instance,
    v14,
    v15,
    v16);
LABEL_24:
  v22 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return Instance;
}
