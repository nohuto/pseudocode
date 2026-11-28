/*
 * XREFs of ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x69958286
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z @ 0x698C5832 (-GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z.c)
 *     ?GetUIThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z @ 0x699581F9 (-GetUIThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z @ 0x69A619AA (-_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z @ 0x69CBEF29 (-GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z @ 0x6991F2EB (-_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z.c)
 *     ?QueryCachedObject@CCachedSTAObject@@QAEJABU_GUID@@PAPAX@Z @ 0x6992307D (-QueryCachedObject@CCachedSTAObject@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CCachedSTAObject@@UAGKXZ @ 0x699582E0 (-Release@CCachedSTAObject@@UAGKXZ.c)
 */

HRESULT __userpurge CachedSTAObject_QueryInterface@<eax>(
        APTTYPE *a1@<edx>,
        DWORD a2@<ecx>,
        IID *riid,
        void **a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT CachedObject; // esi
  HRESULT CachedSTAObject; // eax
  int *v9; // [esp+0h] [ebp-Ch]
  struct CCachedSTAObject **v10; // [esp+4h] [ebp-8h]
  CCachedSTAObject *v11; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  if ( a1 )
    *a1 = APTTYPE_STA;
  CachedObject = 1;
  if ( a2 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(a1, a2, &v11, v9, v10);
    CachedObject = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      if ( !CachedSTAObject )
        CachedObject = CCachedSTAObject::QueryCachedObject(v11, riid, a4);
      CCachedSTAObject::Release(v11);
    }
  }
  return CachedObject;
}
