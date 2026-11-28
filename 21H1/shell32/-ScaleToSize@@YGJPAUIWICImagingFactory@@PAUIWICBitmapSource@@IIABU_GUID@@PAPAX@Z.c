/*
 * XREFs of ?ScaleToSize@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIABU_GUID@@PAPAX@Z @ 0x69CC0B6B
 * Callers:
 *     ?AdjustSquareThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC030F (-AdjustSquareThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z.c)
 *     ?AdjustWideThumbnail4x3@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC049E (-AdjustWideThumbnail4x3@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z.c)
 *     ?AdjustWideThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC06E6 (-AdjustWideThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __userpurge ScaleToSize@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IWICImagingFactory *a3,
        struct IWICBitmapSource *a4,
        unsigned int a5,
        _DWORD *a6,
        const struct _GUID *a7,
        void **a8)
{
  int v10; // esi
  void *v12; // [esp+Ch] [ebp-4h] BYREF

  v12 = 0;
  *a6 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  v10 = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a2 + 44))(*(_DWORD *)(*(_DWORD *)a2 + 44), a2, &v12);
  if ( v10 >= 0 )
  {
    v10 = (*(int (__thiscall **)(_DWORD, void *, int, struct IWICImagingFactory *, struct IWICBitmapSource *, int))(*(_DWORD *)v12 + 32))(
            *(_DWORD *)(*(_DWORD *)v12 + 32),
            v12,
            a1,
            a3,
            a4,
            3);
    if ( v10 >= 0 )
      v10 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v12)(
              **(_DWORD **)v12,
              v12,
              &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
              a6);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  return v10;
}
