/*
 * XREFs of ?AdjustSquareThumbnail@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIIABU_GUID@@PAPAX@Z @ 0x69CC030F
 * Callers:
 *     ?PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPAPAU2@@Z @ 0x69CC09FF (-PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CropToRect@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUWICRect@@ABU_GUID@@PAPAX@Z @ 0x69CC096B (-CropToRect@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@PAUWICRect@@ABU_GUID@@PAPAX@Z.c)
 *     ?ScaleToSize@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIABU_GUID@@PAPAX@Z @ 0x69CC0B6B (-ScaleToSize@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@IIABU_GUID@@PAPAX@Z.c)
 */

int __userpurge AdjustSquareThumbnail@<eax>(
        INT a1@<edx>,
        int a2@<ecx>,
        struct IWICImagingFactory *a3,
        struct IWICBitmapSource *a4,
        int nNumber,
        unsigned int a6,
        _DWORD *a7,
        const struct _GUID *a8,
        void **a9)
{
  INT X; // edi
  struct IWICBitmapSource *v10; // ecx
  int v11; // edi
  int v12; // eax
  int v13; // edi
  int v14; // eax
  unsigned int v15; // ecx
  INT v16; // ecx
  const struct _GUID *v18; // [esp+0h] [ebp-34h]
  void **v19; // [esp+4h] [ebp-30h]
  int nNumerator; // [esp+10h] [ebp-24h] BYREF
  int nDenominator; // [esp+14h] [ebp-20h] BYREF
  struct WICRect v22; // [esp+18h] [ebp-1Ch] BYREF
  struct IWICBitmapSource *v23; // [esp+28h] [ebp-Ch]

  nDenominator = a2;
  *a7 = 0;
  X = a1;
  v22.X = a1;
  if ( a1 )
  {
    (*(void (__thiscall **)(_DWORD, INT))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    X = v22.X;
  }
  v10 = a4;
  if ( a4 == (struct IWICBitmapSource *)a3 )
    goto LABEL_11;
  v22.Y = 0;
  v22.Width = 0;
  if ( a4 <= (struct IWICBitmapSource *)a3 )
  {
    v23 = a4;
    v22.Height = (INT)a4;
    v22.Width = ((char *)a3 - (char *)a4) / 3u;
  }
  else
  {
    v23 = (struct IWICBitmapSource *)a3;
    v10 = (struct IWICBitmapSource *)((unsigned int)((char *)a4 - (char *)a3) >> 1);
    v22.Y = (INT)v10;
    v22.Height = (INT)a3;
  }
  if ( X )
  {
    v22.X = 0;
    (*(void (__thiscall **)(_DWORD, INT))(*(_DWORD *)X + 8))(*(_DWORD *)(*(_DWORD *)X + 8), X);
  }
  v11 = CropToRect((struct IWICImagingFactory *)&v22.Y, v10, &v22, v18, v19);
  if ( v11 >= 0 )
  {
    X = v22.X;
LABEL_11:
    v11 = (*(int (__thiscall **)(_DWORD, INT, int *, int *))(*(_DWORD *)X + 12))(
            *(_DWORD *)(*(_DWORD *)X + 12),
            X,
            &nDenominator,
            &nNumerator);
    if ( v11 >= 0 )
    {
      if ( nDenominator == nNumber && nNumerator == nNumber )
      {
        v12 = (**(int (__thiscall ***)(_DWORD, INT, GUID *, _DWORD *))v22.X)(
                **(_DWORD **)v22.X,
                v22.X,
                &_GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                a7);
      }
      else
      {
        if ( nDenominator <= (unsigned int)nNumerator )
        {
          if ( MulDiv(nNumber, nDenominator, nNumerator) <= 1 )
            v13 = 1;
          else
            v13 = MulDiv(nNumber, nDenominator, nNumerator);
          v15 = nNumber;
        }
        else
        {
          v13 = nNumber;
          v14 = MulDiv(nNumber, nNumerator, nDenominator);
          v15 = 1;
          if ( v14 > 1 )
            v15 = MulDiv(nNumber, nNumerator, nDenominator);
        }
        v12 = ScaleToSize(
                (struct IWICImagingFactory *)v13,
                (struct IWICBitmapSource *)v15,
                v15,
                (unsigned int)a7,
                v18,
                v19);
      }
      v11 = v12;
    }
  }
  v16 = v22.X;
  if ( v22.X )
  {
    v22.X = 0;
    (*(void (__thiscall **)(_DWORD, INT))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  }
  return v11;
}
