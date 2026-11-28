/*
 * XREFs of ?AdjustWideThumbnail4x3@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC049E
 * Callers:
 *     ?PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPAPAU2@@Z @ 0x69CC09FF (-PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CropToRect@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUWICRect@@ABU_GUID@@PAPAX@Z @ 0x69CC096B (-CropToRect@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUWICRect@@ABU_GUID@@PAPAX@Z.c)
 *     ?ScaleToSize@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIABU_GUID@@PAPAX@Z @ 0x69CC0B6B (-ScaleToSize@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIABU_GUID@@PAPAX@Z.c)
 */

int __userpurge AdjustWideThumbnail4x3@<eax>(
        void *a1@<edx>,
        int a2@<ecx>,
        struct IWICImagingFactory *a3,
        struct IWICBitmapSource *a4,
        int nNumber,
        unsigned int a6,
        struct WICRect *a7,
        const struct _GUID *a8,
        void **a9)
{
  int v9; // esi
  int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // ebx
  double v13; // st7
  double v14; // st6
  _DWORD **v15; // edx
  unsigned int v16; // edi
  void *v17; // ecx
  int v18; // edi
  struct IWICBitmapSource *v19; // ecx
  int v20; // eax
  void *v21; // ecx
  const struct _GUID *v23; // [esp+0h] [ebp-64h]
  const struct _GUID *v24; // [esp+0h] [ebp-64h]
  void **v25; // [esp+4h] [ebp-60h]
  void **v26; // [esp+4h] [ebp-60h]
  unsigned int v27; // [esp+1Ch] [ebp-48h] BYREF
  struct IWICBitmapSource *v28; // [esp+20h] [ebp-44h] BYREF
  struct WICRect *v29; // [esp+24h] [ebp-40h]
  int v30; // [esp+28h] [ebp-3Ch]
  void *v31; // [esp+2Ch] [ebp-38h]
  struct IWICImagingFactory *v32[2]; // [esp+30h] [ebp-34h]
  void *v33[2]; // [esp+38h] [ebp-2Ch]
  void *v34; // [esp+44h] [ebp-20h] BYREF
  bool v35; // [esp+4Bh] [ebp-19h]
  struct IWICImagingFactory v36; // [esp+4Ch] [ebp-18h] BYREF
  struct IWICBitmapSource *v37; // [esp+50h] [ebp-14h]
  unsigned int v38; // [esp+54h] [ebp-10h]
  struct IWICBitmapSource *v39; // [esp+58h] [ebp-Ch]

  v9 = nNumber;
  a7->X = 0;
  v31 = a1;
  v30 = a2;
  v29 = a7;
  v10 = MulDiv(nNumber, 3, 4);
  v11 = (unsigned int)a4;
  v12 = v10;
  v13 = (double)(unsigned int)a4 / (double)(unsigned int)a3;
  *(double *)v32 = v13;
  *(double *)v33 = (double)(unsigned int)v10;
  v14 = (double)(unsigned int)nNumber / *(double *)v33;
  v15 = (_DWORD **)v31;
  v35 = 0;
  v33[1] = v31;
  v34 = v31;
  if ( v31 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v31 + 4))(*(_DWORD *)(*(_DWORD *)v31 + 4), v31);
    v13 = *(double *)v32;
    v15 = (_DWORD **)v34;
    v9 = nNumber;
    v11 = (unsigned int)a4;
    v33[1] = v34;
  }
  if ( (unsigned int)a3 < v12 && v11 < v9 )
    goto LABEL_26;
  if ( v11 > (unsigned int)a3 )
  {
    if ( (unsigned int)a3 < v12 )
    {
      v32[1] = (struct IWICImagingFactory *)v9;
      v16 = v9 * (int)a3 / v11;
      if ( v16 <= 1 )
        v16 = 1;
      goto LABEL_16;
    }
    goto LABEL_9;
  }
  if ( v11 < v9 )
  {
LABEL_9:
    v32[1] = (struct IWICImagingFactory *)(v11 * v12 / (unsigned int)a3);
    if ( v32[1] <= (struct IWICImagingFactory *)1 )
      v32[1] = (struct IWICImagingFactory *)1;
    v16 = v12;
    v35 = v14 < v13;
    goto LABEL_16;
  }
  v32[1] = (struct IWICImagingFactory *)v9;
  v16 = v9 * (int)a3 / v11;
  if ( v16 <= 1 )
    v16 = 1;
  v35 = v16 > v12;
LABEL_16:
  v17 = v33[1];
  if ( v33[1] )
  {
    v34 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v33[1] + 8))(*(_DWORD *)(*(_DWORD *)v33[1] + 8), v33[1]);
  }
  v18 = ScaleToSize(v32[1], (struct IWICBitmapSource *)v16, (unsigned int)v17, (unsigned int)&v34, v23, v25);
  if ( v18 >= 0 )
  {
    if ( v35 )
    {
      v18 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, struct IWICBitmapSource **))(*(_DWORD *)v34 + 12))(
              *(_DWORD *)(*(_DWORD *)v34 + 12),
              v34,
              &v27,
              &v28);
      if ( v18 < 0 )
        goto LABEL_28;
      v36.lpVtbl = 0;
      v37 = 0;
      v19 = v28;
      if ( v27 <= (unsigned int)v28 )
      {
        v38 = v27;
        v19 = (struct IWICBitmapSource *)(((unsigned int)v28 - v12) >> 1);
        v37 = v19;
        v39 = (struct IWICBitmapSource *)v12;
      }
      else
      {
        v36.lpVtbl = (struct IWICImagingFactoryVtbl *)((v27 - nNumber) >> 1);
        v38 = nNumber;
        v39 = v28;
      }
      v20 = CropToRect(&v36, v19, v29, v24, v26);
      goto LABEL_27;
    }
    v15 = (_DWORD **)v34;
LABEL_26:
    v20 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct WICRect *))**v15)(
            **v15,
            v15,
            &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
            v29);
LABEL_27:
    v18 = v20;
  }
LABEL_28:
  v21 = v34;
  if ( v34 )
  {
    v34 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
  }
  return v18;
}
