/*
 * XREFs of ?ReloadImageServices@CListViewHost@@AAEJXZ @ 0x6994B7AA
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z @ 0x6994D140 (-SetWorkAreasWithDPI@CListViewHost@@UAGJPAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z @ 0x699280A1 (-IUnknown_QueryObject@@YGJPAUIUnknown@@ABU_GUID@@1PAPAX@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C69D (-UpdateImagesPerWorkArea@CListViewHost@@AAEJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C721 (-ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AAEJXZ @ 0x69966283 (-PrepareImageManagersPerWorkArea@CListViewHost@@AAEJXZ.c)
 *     ?_ReleaseImageServices@CListViewHost@@AAEXXZ @ 0x6996BF30 (-_ReleaseImageServices@CListViewHost@@AAEXXZ.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AAEJ_N@Z @ 0x6996C29D (-SetIconsOnlyPerWorkArea@CListViewHost@@AAEJ_N@Z.c)
 *     ?AdviseOnImagesChangedPerWorkAreas@CListViewHost@@AAEJXZ @ 0x6996C669 (-AdviseOnImagesChangedPerWorkAreas@CListViewHost@@AAEJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69994B06 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2___ @ 0x699999C8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2__.c)
 */

int __usercall CListViewHost::ReloadImageServices@<eax>(
        CListViewHost *this@<ecx>,
        void **a2@<ebx>,
        const struct _GUID *a3@<esi>)
{
  void *Object; // eax
  void *v6; // esi
  CListViewHost *v7; // ecx
  int v8; // ecx
  int v9; // ecx
  void *v10; // eax
  unsigned int v11; // [esp-8h] [ebp-Ch]
  unsigned int v12; // [esp-8h] [ebp-Ch]
  const char *v13; // [esp-4h] [ebp-8h]
  const char *v14; // [esp-4h] [ebp-8h]
  int v15; // [esp+0h] [ebp-4h]
  int v16; // [esp+0h] [ebp-4h]

  if ( !*((_DWORD *)this + 132) )
    return -2147024875;
  CListViewHost::_ReleaseImageServices(this);
  Object = (void *)IUnknown_QueryObject(
                     (const struct _GUID *)OID_ImageManager,
                     *((CDefView **)this + 132),
                     (struct IUnknown *)&_GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                     (struct _GUID *)((char *)this + 536),
                     a3,
                     a2);
  v6 = Object;
  if ( (int)Object < 0 )
    goto LABEL_14;
  Object = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, char *))(**((_DWORD **)this + 134) + 72))(
                     *(_DWORD *)(**((_DWORD **)this + 134) + 72),
                     *((_DWORD *)this + 134),
                     *((_DWORD *)this + 169),
                     (char *)this + 540);
  v6 = Object;
  if ( (int)Object < 0 )
    goto LABEL_14;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    Object = (void *)CListViewHost::PrepareImageManagersPerWorkArea(v7);
    v6 = Object;
    if ( (int)Object < 0 )
      goto LABEL_14;
    Object = (void *)CListViewHost::AdviseOnImagesChangedPerWorkAreas(this);
    v6 = Object;
    if ( (int)Object < 0 )
      goto LABEL_14;
  }
  Object = (void *)CListViewHost::UpdateImagesPerWorkArea(this);
  v6 = Object;
  if ( (int)Object < 0
    || (Object = (void *)CListViewHost::SetIconsOnlyPerWorkArea(this, (*((_DWORD *)this + 123) & 8) != 0),
        v6 = Object,
        (int)Object < 0)
    || (Object = (void *)CListViewHost::ResizeImageListsPerWorkArea(this), v6 = Object, (int)Object < 0) )
  {
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      Object,
      v11,
      v13,
      v15);
    return (int)v6;
  }
  if ( (*((_BYTE *)this + 612) & 0x20) != 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsage(
      1,
      3,
      v8);
    v10 = (void *)CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_098a2b7eb4a2d26d09e6fd8af924f6c2___(v9);
    v6 = v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        v10,
        v11,
        v13,
        v15);
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v6, v12, v14, v16);
      return (int)v6;
    }
  }
  return 0;
}
