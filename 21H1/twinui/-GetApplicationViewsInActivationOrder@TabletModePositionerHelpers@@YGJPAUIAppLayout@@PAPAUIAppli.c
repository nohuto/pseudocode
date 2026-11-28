/*
 * XREFs of ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAPAUIApplicationView@@1@Z @ 0x10383535
 * Callers:
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIAppLayout@@PAPAUIAppLayoutOperation@@@Z @ 0x1038304A (-EvictMostRecentlyActivatedAppHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIAppLayout@@PAP.c)
 *     ?FlattenPreviousLayouts@BackStack@@AAEJPAUITabletModePositioner@@@Z @ 0x1038313B (-FlattenPreviousLayouts@BackStack@@AAEJPAUITabletModePositioner@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@PAPAUIAppLayoutOperation@@@Z @ 0x1038391D (-PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAIPAPAUIApplicationView@@2@Z @ 0x103833B1 (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAIPAPAUIApplicati.c)
 */

void *__userpurge TabletModePositionerHelpers::GetApplicationViewsInActivationOrder@<eax>(
        int *a1@<edx>,
        int a2@<ecx>,
        TabletModePositionerHelpers *this,
        struct IAppLayout *a4,
        struct IApplicationView **a5,
        struct IApplicationView **a6)
{
  void *ApplicationViewsFromLayout; // eax
  void *v8; // esi
  int v9; // ebx
  void *v10; // eax
  int v11; // edi
  void *v12; // eax
  int v13; // eax
  unsigned int *v15; // [esp+0h] [ebp-2Ch]
  unsigned int v16; // [esp+0h] [ebp-2Ch]
  struct IApplicationView **v17; // [esp+4h] [ebp-28h]
  const char *v18; // [esp+4h] [ebp-28h]
  struct IApplicationView **v19; // [esp+8h] [ebp-24h]
  int v20; // [esp+8h] [ebp-24h]
  unsigned __int64 v21; // [esp+Ch] [ebp-20h] BYREF
  unsigned __int64 v22; // [esp+14h] [ebp-18h] BYREF
  int *v23; // [esp+1Ch] [ebp-10h]
  int v24; // [esp+20h] [ebp-Ch] BYREF
  int v25; // [esp+24h] [ebp-8h] BYREF
  int v26; // [esp+28h] [ebp-4h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  v23 = a1;
  *a1 = 0;
  if ( this )
    *(_DWORD *)this = 0;
  v25 = 0;
  v26 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                 &v24,
                                 a2,
                                 (TabletModePositionerHelpers *)&v25,
                                 (struct IAppLayout *)&v26,
                                 v15,
                                 v17,
                                 v19);
  v8 = ApplicationViewsFromLayout;
  if ( (int)ApplicationViewsFromLayout >= 0 )
  {
    v9 = v25;
    if ( v24 == 2 )
    {
      v10 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned __int64 *))(*(_DWORD *)v25 + 92))(
                      *(_DWORD *)(*(_DWORD *)v25 + 92),
                      v25,
                      &v21);
      v8 = v10;
      if ( (int)v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          71,
          retaddr,
          (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
          v10,
          v16,
          v18,
          v20);
        goto LABEL_16;
      }
      v11 = v26;
      v12 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned __int64 *))(*(_DWORD *)v26 + 92))(
                      *(_DWORD *)(*(_DWORD *)v26 + 92),
                      v26,
                      &v22);
      v8 = v12;
      if ( (int)v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          72,
          retaddr,
          (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
          v12,
          v16,
          v18,
          v20);
        goto LABEL_16;
      }
      if ( v22 > v21 )
      {
        v13 = v9;
        v9 = v11;
        v11 = v13;
        v26 = v13;
      }
    }
    else
    {
      v11 = v26;
    }
    v25 = 0;
    *v23 = v9;
    if ( this )
    {
      v26 = 0;
      *(_DWORD *)this = v11;
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      65,
      retaddr,
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
      ApplicationViewsFromLayout,
      v16,
      v18,
      v20);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
  return v8;
}
