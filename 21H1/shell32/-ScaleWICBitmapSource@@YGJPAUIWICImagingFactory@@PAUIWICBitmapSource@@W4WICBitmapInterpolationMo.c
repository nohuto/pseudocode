/*
 * XREFs of ?ScaleWICBitmapSource@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C44B23
 * Callers:
 *     ?ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z @ 0x69C44A4C (-ScaleImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@UtagSIZE@@_NPAPAU2@@Z.c)
 *     ?PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPAPAU2@@Z @ 0x69CC09FF (-PostProcessImageWithWIC@@YGJPAUIWICImagingFactory@@PAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge ScaleWICBitmapSource@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IWICImagingFactory *a3,
        struct IWICBitmapSource *a4,
        _DWORD *a5,
        struct tagSIZE a6,
        bool a7,
        struct IWICBitmapSource **a8)
{
  int v8; // esi
  LONG cx; // edi
  LONG cy; // ebx
  int (__thiscall *v11)(_DWORD, int, void **); // esi
  void *v12; // eax
  int nNumerator; // [esp+1Ch] [ebp-1Ch] BYREF
  int nDenominator; // [esp+20h] [ebp-18h] BYREF
  void *v18[5]; // [esp+24h] [ebp-14h] BYREF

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
    v18[0] = 0;
    v18[4] = 0;
    v11 = *(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)a2 + 44);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
    v8 = v11(v11, a2, v18);
    if ( v8 >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, void *, int, LONG, LONG, int))(*(_DWORD *)v18[0] + 32))(
             *(_DWORD *)(*(_DWORD *)v18[0] + 32),
             v18[0],
             a1,
             cx,
             cy,
             3);
      if ( v8 >= 0 )
      {
        v12 = v18[0];
        v18[0] = 0;
        *a5 = v12;
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  }
  return v8;
}
