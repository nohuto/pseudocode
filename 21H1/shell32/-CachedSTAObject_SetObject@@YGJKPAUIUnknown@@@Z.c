/*
 * XREFs of ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x6991EDE1
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z @ 0x698C5832 (-GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z.c)
 *     ?CreateInstance@CRecycleBinManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991EA07 (-CreateInstance@CRecycleBinManager@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _GetThreadIconCache@8 @ 0x6991ECC6 (_GetThreadIconCache@8.c)
 *     ?GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z @ 0x6991EF79 (-GetIcon@CIconCache@@QAEJHHPAPAUHBITMAP__@@@Z.c)
 *     ?GetUIThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z @ 0x699581F9 (-GetUIThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z.c)
 *     _FreeThreadIconCache@0 @ 0x6996CF90 (_FreeThreadIconCache@0.c)
 *     ?_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z @ 0x69A619AA (-_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z @ 0x69CBEF29 (-GetForCurrentThread@CNotificationDispatcher@@SGJPAPAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z @ 0x6991F2EB (-_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __fastcall CachedSTAObject_SetObject(int a1, IUnknown *a2)
{
  int CachedSTAObject; // esi
  volatile signed __int32 *v4; // edi
  IUnknown *v6; // [esp-4h] [ebp-14h]
  int *v7; // [esp+0h] [ebp-10h]
  struct CCachedSTAObject **v8; // [esp+4h] [ebp-Ch]
  void *lpMem; // [esp+Ch] [ebp-4h] BYREF

  CachedSTAObject = 1;
  if ( a1 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject((unsigned int)&lpMem, v7, v8);
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v6 = a2;
      v4 = (volatile signed __int32 *)lpMem;
      IUnknown_Set((IUnknown **)lpMem + 5, v6);
      if ( !_InterlockedDecrement(v4 + 1) )
        operator delete((void *)v4, (const struct std::nothrow_t *)0x20);
    }
  }
  return CachedSTAObject;
}
