/*
 * XREFs of ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUtagSIZE@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ @ 0x100D8525 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AAEJPAUIDCompThumbnail@@PAPAUIDCompThumbnailParent@@@Z @ 0x100E30F3 (-_GetParentVisual@CSwitchThumbnailFactory@@AAEJPAUIDCompThumbnail@@PAPAUIDCompThumbnailParent@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?CDCompDesktopThumbnail_CreateInstance@@YGJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x1022C8CD (-CDCompDesktopThumbnail_CreateInstance@@YGJPAUtagSIZE@@ABUtagRECT@@PAUHWND__@@PAUIDCompThumbnail.c)
 */

void *__stdcall CSwitchThumbnailFactory::CreateDesktopThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct tagSIZE *a3,
        struct tagRECT a4,
        struct _GUID *a5,
        void **a6)
{
  void *ParentVisual; // eax
  void *v7; // esi
  void *Instance; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-3Ch]
  unsigned int v11; // [esp+0h] [ebp-3Ch]
  void **v12; // [esp+4h] [ebp-38h]
  const char *v13; // [esp+4h] [ebp-38h]
  int v14; // [esp+8h] [ebp-34h]
  struct tagRECT *v15; // [esp+18h] [ebp-24h] BYREF
  struct tagRECT v16; // [esp+1Ch] [ebp-20h]
  int v17; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  v16 = a4;
  v15 = 0;
  *a6 = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((int *)&v15);
  ParentVisual = (void *)CSwitchThumbnailFactory::_GetParentVisual(this, a2, (struct IDCompThumbnailParent **)&v15);
  v7 = ParentVisual;
  if ( (int)ParentVisual >= 0 )
  {
    Instance = (void *)CDCompDesktopThumbnail_CreateInstance(
                         *((struct tagSIZE **)this + 6),
                         v15,
                         *((HWND *)this + 5),
                         this,
                         (struct ISwitchThumbnailDeviceManager *)a5,
                         (struct ISwitchThumbnailFactory *)a6,
                         v10,
                         v12);
    v7 = Instance;
    if ( (int)Instance < 0 )
      wil::details::in1diag3::Return_Hr(
        132,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        Instance,
        v11,
        v13,
        v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      123,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      ParentVisual,
      (unsigned int)v10,
      (const char *)v12,
      v14);
  }
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((int *)&v15);
  return v7;
}
