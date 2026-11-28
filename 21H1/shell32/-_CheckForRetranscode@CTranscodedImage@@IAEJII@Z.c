/*
 * XREFs of ?_CheckForRetranscode@CTranscodedImage@@IAEJII@Z @ 0x69C8D29E
 * Callers:
 *     ?CreateScaledDIB@CTranscodedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP__@@PAPAX@Z @ 0x69C8B750 (-CreateScaledDIB@CTranscodedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP__@.c)
 *     ?GetSize@CTranscodedImage@@UAEJPAI0@Z @ 0x69C8C540 (-GetSize@CTranscodedImage@@UAEJPAI0@Z.c)
 * Callees:
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 *     ?DeleteFileW@CTranscodedImage@@QAEJ_N@Z @ 0x699634B1 (-DeleteFileW@CTranscodedImage@@QAEJ_N@Z.c)
 *     ?GetSize@CMemoryCachedImage@@UAEJPAI0@Z @ 0x69968930 (-GetSize@CMemoryCachedImage@@UAEJPAI0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPath@CTranscodedImage@@UBEJPAGI@Z @ 0x69C8C4D0 (-GetPath@CTranscodedImage@@UBEJPAGI@Z.c)
 */

int __thiscall CTranscodedImage::_CheckForRetranscode(CTranscodedImage *this, unsigned int a2, unsigned int a3)
{
  char v4; // bl
  int Path; // edi
  bool v6; // cl
  int result; // eax
  unsigned int v8; // [esp+10h] [ebp-218h] BYREF
  unsigned int v9; // [esp+14h] [ebp-214h] BYREF
  unsigned __int16 v10[262]; // [esp+18h] [ebp-210h] BYREF

  v4 = 0;
  Path = 0;
  if ( *((_BYTE *)this + 1437) && (*((_DWORD *)this + 143) != a2 || *((_DWORD *)this + 144) != a3)
    || CMemoryCachedImage::GetSize(this, &v9, (CMemoryCachedImage *)&v8) >= 0
    && (*((_DWORD *)this + 358) > v8 || *((_DWORD *)this + 357) > v9) )
  {
    v4 = 1;
  }
  if ( *((_BYTE *)this + 1436) )
  {
    if ( v4 )
    {
      Path = CTranscodedImage::GetPath((WCHAR *)this, v10, 0x104u);
      if ( Path >= 0 )
      {
        if ( v10[0] )
        {
          Path = CTranscodedImage::DeleteFileW((WCHAR *)this, v6);
          if ( Path >= 0 )
            Path = CTranscodedImage::Init(this, v10, 0, 1, 1);
        }
      }
    }
  }
  result = Path;
  *((_BYTE *)this + 1436) = 0;
  return result;
}
