/*
 * XREFs of ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@KUtagSIZE@@ABU_GUID@@PAPAX@Z @ 0x100E33B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ @ 0x100D8525 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AAEJPAUIDCompThumbnail@@PAPAUIDCompThumbnailParent@@@Z @ 0x100E30F3 (-_GetParentVisual@CSwitchThumbnailFactory@@AAEJPAUIDCompThumbnail@@PAPAUIDCompThumbnailParent@@@.c)
 *     ?CSolidColorThumbnail_CreateInstance@@YGJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x100E341E (-CSolidColorThumbnail_CreateInstance@@YGJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbn.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CSwitchThumbnailFactory::CreateSolidColorThumbnail(
        const struct tagSIZE **this,
        struct IDCompThumbnail *a2,
        unsigned int a3,
        struct tagSIZE a4,
        struct _GUID *a5,
        void **a6)
{
  void *ParentVisual; // esi
  const struct _GUID *v8; // [esp+0h] [ebp-20h]
  char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  struct IDCompThumbnailParent *v11[4]; // [esp+10h] [ebp-10h] BYREF

  v11[0] = 0;
  *a6 = 0;
  v11[3] = 0;
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((int *)v11);
  ParentVisual = (void *)CSwitchThumbnailFactory::_GetParentVisual((CSwitchThumbnailFactory *)this, a2, v11);
  if ( (int)ParentVisual < 0
    || (ParentVisual = (void *)CSolidColorThumbnail_CreateInstance(
                                 (char)v11[0],
                                 this[5],
                                 (struct IDCompThumbnailParent *)this,
                                 (struct ISwitchThumbnailDeviceManager *)a5,
                                 (struct ISwitchThumbnailFactory *)a6,
                                 v8,
                                 (void **)v9),
        (int)ParentVisual < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      ParentVisual,
      (unsigned int)v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((int *)v11);
  return ParentVisual;
}
