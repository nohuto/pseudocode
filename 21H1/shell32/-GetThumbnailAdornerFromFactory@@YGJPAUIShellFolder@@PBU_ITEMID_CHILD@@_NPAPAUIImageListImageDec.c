/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NPAPAUIImageListImageDecorator@@@Z @ 0x698C57E2
 * Callers:
 *     _SHELL32_GetThumbnailAdornerFromFactory2@16 @ 0x698C57C0 (_SHELL32_GetThumbnailAdornerFromFactory2@16.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0C30C (-_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z @ 0x698C5832 (-GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge GetThumbnailAdornerFromFactory@<eax>(
        const ITEMIDLIST *a1@<edx>,
        IShellFolder *a2@<ecx>,
        struct IShellFolder *a3,
        struct IShellItem2 *a4,
        bool a5,
        struct IImageListImageDecorator **a6)
{
  HRESULT ThumbnailAdornerFromFactory; // esi
  bool v8; // [esp+0h] [ebp-24h]
  struct IImageListImageDecorator **v9; // [esp+4h] [ebp-20h]
  void *ppvItem[5]; // [esp+10h] [ebp-14h] BYREF

  ppvItem[0] = 0;
  a4->lpVtbl = 0;
  ppvItem[4] = 0;
  ThumbnailAdornerFromFactory = SHCreateItemWithParent(0, a2, a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppvItem);
  if ( ThumbnailAdornerFromFactory >= 0 )
    ThumbnailAdornerFromFactory = GetThumbnailAdornerFromFactory(a4, v8, v9);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvItem);
  return ThumbnailAdornerFromFactory;
}
