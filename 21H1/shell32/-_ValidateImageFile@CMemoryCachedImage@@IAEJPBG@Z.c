/*
 * XREFs of ?_ValidateImageFile@CMemoryCachedImage@@IAEJPBG@Z @ 0x69914C24
 * Callers:
 *     ?Init@CMemoryCachedImage@@UAEJPBG_N11@Z @ 0x69912F60 (-Init@CMemoryCachedImage@@UAEJPBG_N11@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetStreamFromParsingName@@YGJPBGKPAPAUIStream@@@Z @ 0x69912FF2 (-GetStreamFromParsingName@@YGJPBGKPAPAUIStream@@@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z @ 0x69914C0F (-IsSameFile@CMemoryCachedImage@@SG_NPBG0@Z.c)
 *     ?Reset@CMemoryCachedImage@@QAEXXZ @ 0x69918251 (-Reset@CMemoryCachedImage@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_IsSameFileStat@CMemoryCachedImage@@IBE_NPBUtagSTATSTG@@@Z @ 0x69C8EF13 (-_IsSameFileStat@CMemoryCachedImage@@IBE_NPBUtagSTATSTG@@@Z.c)
 */

int __thiscall CMemoryCachedImage::_ValidateImageFile(CMemoryCachedImage *this, const unsigned __int16 *a2)
{
  int StreamFromParsingName; // esi
  DWORD LowPart; // ecx
  unsigned int v6; // [esp+0h] [ebp-74h]
  struct IStream **v7; // [esp+4h] [ebp-70h]
  struct tagSTATSTG v8; // [esp+10h] [ebp-64h] BYREF
  void *v9[6]; // [esp+5Ch] [ebp-18h] BYREF

  v9[0] = 0;
  v9[5] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
  StreamFromParsingName = GetStreamFromParsingName((const unsigned __int16 *)v9, v6, v7);
  if ( StreamFromParsingName >= 0 )
  {
    StreamFromParsingName = (*(int (__thiscall **)(_DWORD, void *, struct tagSTATSTG *, int))(*(_DWORD *)v9[0] + 48))(
                              *(_DWORD *)(*(_DWORD *)v9[0] + 48),
                              v9[0],
                              &v8,
                              1);
    if ( StreamFromParsingName >= 0 )
    {
      if ( CMemoryCachedImage::IsSameFile(a2, (const WCHAR *)this + 10)
        && CMemoryCachedImage::_IsSameFileStat(this, &v8) )
      {
        StreamFromParsingName = 1;
      }
      else
      {
        CMemoryCachedImage::Reset(this);
        if ( v8.cbSize.HighPart || (LowPart = v8.cbSize.LowPart, v8.cbSize.LowPart >= 0x1312D00) )
        {
          StreamFromParsingName = -2147467259;
        }
        else
        {
          *(FILETIME *)((char *)this + 540) = v8.mtime;
          *((_DWORD *)this + 137) = LowPart;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v9);
  return StreamFromParsingName;
}
