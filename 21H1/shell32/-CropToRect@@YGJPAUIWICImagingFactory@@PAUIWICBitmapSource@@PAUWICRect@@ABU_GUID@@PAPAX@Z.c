/*
 * XREFs of ?CropToRect@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUWICRect@@ABU_GUID@@PAPAX@Z @ 0x69CC096B
 * Callers:
 *     ?AdjustSquareThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC030F (-AdjustSquareThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z.c)
 *     ?AdjustWideThumbnail4x3@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC049E (-AdjustWideThumbnail4x3@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z.c)
 *     ?AdjustWideThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC06E6 (-AdjustWideThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __userpurge CropToRect@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IWICImagingFactory *a3,
        struct IWICBitmapSource *a4,
        struct WICRect *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v9; // esi
  void *v11; // [esp+Ch] [ebp-4h] BYREF

  v11 = 0;
  a5->X = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
  v9 = (*(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a2 + 48))(*(_DWORD *)(*(_DWORD *)a2 + 48), a2, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(int (__thiscall **)(_DWORD, void *, int, struct IWICImagingFactory *))(*(_DWORD *)v11 + 32))(
           *(_DWORD *)(*(_DWORD *)v11 + 32),
           v11,
           a1,
           a3);
    if ( v9 >= 0 )
      v9 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct WICRect *))v11)(
             **(_DWORD **)v11,
             v11,
             &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
             a5);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
  return v9;
}
