/*
 * XREFs of ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PBUtagSIZE@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ @ 0x100D8525 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AAEJPAUIDCompThumbnail@@PAPAUIDCompThumbnailParent@@@Z @ 0x100E30F3 (-_GetParentVisual@CSwitchThumbnailFactory@@AAEJPAUIDCompThumbnail@@PAPAUIDCompThumbnailParent@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YGJPBUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x1022CA0B (-CDCompVirtualDesktopThumbnail_CreateInstance@@YGJPBUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompTh.c)
 */

void *__stdcall CSwitchThumbnailFactory::CreateVirtualDesktopThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        const struct tagSIZE *a3,
        struct tagRECT a4,
        struct _GUID *a5,
        void **a6)
{
  void *ParentVisual; // esi
  int v7; // edx
  const struct _GUID *v9; // [esp+0h] [ebp-3Ch]
  char *v10; // [esp+4h] [ebp-38h]
  int v11; // [esp+8h] [ebp-34h]
  struct tagRECT *v12; // [esp+18h] [ebp-24h] BYREF
  struct tagRECT v13; // [esp+1Ch] [ebp-20h]
  int v14; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  v13 = a4;
  v12 = 0;
  *a6 = 0;
  v14 = 0;
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((int *)&v12);
  ParentVisual = (void *)CSwitchThumbnailFactory::_GetParentVisual(this, a2, (struct IDCompThumbnailParent **)&v12);
  if ( (int)ParentVisual < 0 )
  {
    v7 = 144;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      ParentVisual,
      (unsigned int)v9,
      v10,
      v11);
    goto LABEL_6;
  }
  ParentVisual = (void *)CDCompVirtualDesktopThumbnail_CreateInstance(
                           *((const struct tagSIZE **)this + 6),
                           v12,
                           *((HWND *)this + 5),
                           this,
                           (struct ISwitchThumbnailDeviceManager *)a5,
                           (struct ISwitchThumbnailFactory *)a6,
                           v9,
                           (void **)v10);
  if ( (int)ParentVisual < 0 )
  {
    v7 = 153;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((int *)&v12);
  return ParentVisual;
}
