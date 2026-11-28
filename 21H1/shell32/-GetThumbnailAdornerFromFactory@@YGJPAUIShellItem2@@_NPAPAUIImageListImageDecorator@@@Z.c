/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YGJPAUIShellItem2@@_NPAPAUIImageListImageDecorator@@@Z @ 0x698C5832
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NPAPAUIImageListImageDecorator@@@Z @ 0x698C57E2 (-GetThumbnailAdornerFromFactory@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NPAPAUIImageListImageDec.c)
 *     _SHELL32_GetThumbnailAdornerFromFactory@12 @ 0x69AD4890 (_SHELL32_GetThumbnailAdornerFromFactory@12.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CThumbnailAdornerFactory@@SGJABU_GUID@@PAPAX@Z @ 0x698C3679 (-CreateInstance@CThumbnailAdornerFactory@@SGJABU_GUID@@PAPAX@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorator@@@Z @ 0x698C5940 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UAGJPAUIShellItem2@@HPAPAUIImageListImageDecorato.c)
 *     ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x6991EDE1 (-CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x69958286 (-CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge GetThumbnailAdornerFromFactory@<eax>(
        unsigned __int8 a1@<dl>,
        struct IShellItem2 *a2@<ecx>,
        struct IShellItem2 *a3,
        bool a4,
        struct IImageListImageDecorator **a5)
{
  int v6; // ecx
  int Interface; // esi
  int (__stdcall *v8)(CThumbnailAdornerFactory *__hidden, struct IShellItem2 *, int, struct IImageListImageDecorator **); // esi
  int ThumbnailAdorner; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-2Ch]
  unsigned int v12; // [esp+0h] [ebp-2Ch]
  void **v13; // [esp+4h] [ebp-28h]
  struct IUnknown *v14; // [esp+4h] [ebp-28h]
  int v15; // [esp+10h] [ebp-1Ch]
  CThumbnailAdornerFactory *v17[5]; // [esp+18h] [ebp-14h] BYREF

  v17[0] = 0;
  a3->lpVtbl = 0;
  v17[4] = 0;
  Interface = CachedSTAObject_QueryInterface(
                (unsigned int)&_GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
                (int *)v17,
                v11,
                v13);
  if ( Interface == 1 )
  {
    Interface = CThumbnailAdornerFactory::CreateInstance(v6, (int)v17);
    if ( Interface < 0 )
      goto LABEL_6;
    if ( v15 )
      CachedSTAObject_SetObject(v12, v14);
  }
  if ( Interface >= 0 )
  {
    v8 = *(int (__stdcall **)(CThumbnailAdornerFactory *__hidden, struct IShellItem2 *, int, struct IImageListImageDecorator **))(*(_DWORD *)v17[0] + 12);
    if ( v8 == CThumbnailAdornerFactory::GetThumbnailAdorner )
      ThumbnailAdorner = CThumbnailAdornerFactory::GetThumbnailAdorner(
                           v17[0],
                           a2,
                           a1,
                           (struct IImageListImageDecorator **)a3);
    else
      ThumbnailAdorner = ((int (__thiscall *)(int (__stdcall *)(CThumbnailAdornerFactory *__hidden, struct IShellItem2 *, int, struct IImageListImageDecorator **), CThumbnailAdornerFactory *, struct IShellItem2 *, _DWORD, struct IShellItem2 *))v8)(
                           v8,
                           v17[0],
                           a2,
                           a1,
                           a3);
    Interface = ThumbnailAdorner;
  }
LABEL_6:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v17);
  return Interface;
}
