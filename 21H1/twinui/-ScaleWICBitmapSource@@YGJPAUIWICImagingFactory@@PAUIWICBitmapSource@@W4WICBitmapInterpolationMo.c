/*
 * XREFs of ?ScaleWICBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPAPAU2@@Z @ 0x102A2276
 * Callers:
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z @ 0x102A21B5 (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __userpurge ScaleWICBitmapSource@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IWICImagingFactory *a3,
        struct IWICBitmapSource *a4,
        int *a5,
        struct tagSIZE a6,
        bool a7,
        struct IWICBitmapSource **a8)
{
  int v8; // esi
  LONG cx; // edi
  LONG cy; // ebx
  int v11; // eax
  int nNumerator; // [esp+18h] [ebp-18h] BYREF
  int nDenominator; // [esp+1Ch] [ebp-14h] BYREF
  int v17[4]; // [esp+20h] [ebp-10h] BYREF

  *a5 = 0;
  v8 = (*(int (__thiscall **)(_DWORD, int, int *, int *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         &nDenominator,
         &nNumerator);
  if ( v8 >= 0 )
  {
    cx = a6.cx;
    cy = a6.cy;
    if ( (_BYTE)a4 )
    {
      if ( nDenominator <= (unsigned int)nNumerator )
      {
        if ( MulDiv(a6.cx, nDenominator, nNumerator) <= 1 )
          cx = 1;
        else
          cx = MulDiv(a6.cx, nDenominator, nNumerator);
      }
      else if ( MulDiv(a6.cy, nNumerator, nDenominator) <= 1 )
      {
        cy = 1;
      }
      else
      {
        cy = MulDiv(a6.cy, nNumerator, nDenominator);
      }
    }
    v17[0] = 0;
    v17[3] = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
    v8 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 44))(*(_DWORD *)(*(_DWORD *)a2 + 44), a2, v17);
    if ( v8 >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, int, int, LONG, LONG, int))(*(_DWORD *)v17[0] + 32))(
             *(_DWORD *)(*(_DWORD *)v17[0] + 32),
             v17[0],
             a1,
             cx,
             cy,
             3);
      if ( v8 >= 0 )
      {
        v11 = v17[0];
        v17[0] = 0;
        *a5 = v11;
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
  }
  return v8;
}
