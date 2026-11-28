/*
 * XREFs of ?_CreateCFontProps@CFontPropertySetStg@@AAEJPBG@Z @ 0x69BBC61C
 * Callers:
 *     ?Initialize@CFontPropertySetStg@@UAGJPBGK@Z @ 0x69BBBF50 (-Initialize@CFontPropertySetStg@@UAGJPBGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTTFProps@@QAE@XZ @ 0x69BBB7DC (--0CTTFProps@@QAE@XZ.c)
 */

int __thiscall CFontPropertySetStg::_CreateCFontProps(CFontPropertySetStg *this, const unsigned __int16 *pszPath)
{
  unsigned __int16 *ExtensionW; // eax
  HANDLE v4; // eax
  CTTFProps *v5; // eax
  HANDLE ProcessHeap; // eax
  CTTFProps *v7; // eax
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-28h]
  unsigned int v11; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-20h] BYREF
  WCHAR sz[6]; // [esp+14h] [ebp-10h] BYREF

  ExtensionW = PathFindExtensionW(pszPath);
  StringCchCopyW(5, (char *)sz, ExtensionW, v11, v12);
  CharUpperBuffW(sz, 4u);
  if ( StrCmpNW(L".FON", sz, 4) )
  {
    LODWORD(v10) = 96;
    ProcessHeap = GetProcessHeap();
    v7 = (CTTFProps *)HeapAlloc(ProcessHeap, 8u, v10);
    if ( v7 )
    {
      v5 = CTTFProps::CTTFProps(v7);
      goto LABEL_6;
    }
LABEL_7:
    std::bad_alloc::bad_alloc((std::bad_alloc *)&v12);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v10) = 192;
  v4 = GetProcessHeap();
  v5 = (CTTFProps *)HeapAlloc(v4, 8u, v10);
  if ( !v5 )
    goto LABEL_7;
  *(_DWORD *)v5 = &CFONProps::`vftable';
  *((_DWORD *)v5 + 17) = 0;
LABEL_6:
  *((_DWORD *)this + 5) = v5;
  return v5 != 0 ? 0 : -2147024882;
}
