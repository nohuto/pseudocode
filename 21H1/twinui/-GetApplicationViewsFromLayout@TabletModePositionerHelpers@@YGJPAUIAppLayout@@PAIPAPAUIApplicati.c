/*
 * XREFs of ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAIPAPAUIApplicationView@@2@Z @ 0x103833B1
 * Callers:
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AAEJXZ @ 0x10382F26 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AAEJXZ.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAPAUIApplicationView@@1@Z @ 0x10383535 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAPAUIAppli.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge TabletModePositionerHelpers::GetApplicationViewsFromLayout@<eax>(
        int *a1@<edx>,
        int a2@<ecx>,
        TabletModePositionerHelpers *this,
        struct IAppLayout *a4,
        unsigned int *a5,
        struct IApplicationView **a6,
        struct IApplicationView **a7)
{
  void *v8; // eax
  void *v9; // esi
  int v10; // edi
  void *v11; // eax
  void *v12; // eax
  int v13; // edi
  void *v14; // eax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // [esp+0h] [ebp-20h]
  const char *v19; // [esp+4h] [ebp-1Ch]
  int v20; // [esp+8h] [ebp-18h]
  int v22; // [esp+10h] [ebp-10h]
  int v23; // [esp+14h] [ebp-Ch] BYREF
  int v24; // [esp+18h] [ebp-8h] BYREF
  int v25; // [esp+1Ch] [ebp-4h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  *(_DWORD *)this = 0;
  *a1 = 0;
  *(_DWORD *)a4 = 0;
  v22 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a2 + 40))(*(_DWORD *)(*(_DWORD *)a2 + 40), a2, 1);
  if ( v22 )
  {
    v23 = 0;
    v24 = 0;
    v25 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int, GUID *, int *))(*(_DWORD *)a2 + 52))(
                   *(_DWORD *)(*(_DWORD *)a2 + 52),
                   a2,
                   0,
                   1,
                   &_GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                   &v25);
    v9 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        38,
        retaddr,
        (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
        v8,
        v18,
        v19,
        v20);
LABEL_11:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      return v9;
    }
    v10 = v25;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    v11 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v10 + 24))(
                    *(_DWORD *)(*(_DWORD *)v10 + 24),
                    v10,
                    &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                    &v23);
    v9 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        39,
        retaddr,
        (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
        v11,
        v18,
        v19,
        v20);
      goto LABEL_11;
    }
    if ( v22 == 2 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
      v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, GUID *, int *))(*(_DWORD *)a2 + 52))(
                      *(_DWORD *)(*(_DWORD *)a2 + 52),
                      a2,
                      1,
                      1,
                      &_GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                      &v25);
      v9 = v12;
      if ( (int)v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          43,
          retaddr,
          (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
          v12,
          v18,
          v19,
          v20);
        goto LABEL_11;
      }
      v13 = v25;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
      v14 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v13 + 24))(
                      *(_DWORD *)(*(_DWORD *)v13 + 24),
                      v13,
                      &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                      &v24);
      v9 = v14;
      if ( (int)v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          44,
          retaddr,
          (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
          v14,
          v18,
          v19,
          v20);
        goto LABEL_11;
      }
    }
    v16 = v23;
    v23 = 0;
    *(_DWORD *)this = v16;
    v17 = v24;
    v24 = 0;
    *(_DWORD *)a4 = v17;
    *a1 = v22;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  }
  return 0;
}
