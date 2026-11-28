/*
 * XREFs of ?Append@CMultiSzBuilderW@@QAEJPBG@Z @ 0x69B983EE
 * Callers:
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@@Z @ 0x69B99346 (-_UpdateRegLastEnum@CRecycleBinManager@@AAEJPAUHKEY__@@@Z.c)
 *     ?RemapDestNamesA@@YGJPBGPBDPAPAG@Z @ 0x69C0867C (-RemapDestNamesA@@YGJPBGPBDPAPAG@Z.c)
 *     ?RemapDestNamesW@@YGJPBG0PAPAG@Z @ 0x69C08767 (-RemapDestNamesW@@YGJPBG0PAPAG@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YGJXZ @ 0x69C763EC (-ConsolidateNewMenuExtensions@@YGJXZ.c)
 *     ?s_SavePIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBGPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69CFABC3 (-s_SavePIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBGPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x6995D30C (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __thiscall CMultiSzBuilderW::Append(CMultiSzBuilderW *this, const unsigned __int16 *Src)
{
  int v2; // ebx
  int v4; // esi
  unsigned int v5; // eax
  int v6; // eax
  size_t v8; // [esp-4h] [ebp-1Ch]
  void **v9; // [esp+4h] [ebp-14h]
  unsigned int v10; // [esp+Ch] [ebp-Ch]
  unsigned int v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h] BYREF

  v2 = -2147024809;
  v4 = wcslen(Src);
  if ( v4 <= 0 )
    return v2;
  v5 = (v4 + *((_DWORD *)this + 1) + 513) & 0xFFFFFE00;
  v10 = v5;
  if ( v5 <= *((_DWORD *)this + 2) )
  {
    v2 = 0;
LABEL_11:
    if ( v2 >= 0 )
    {
      LODWORD(v8) = 2 * v4 + 2;
      memcpy((void *)(*(_DWORD *)this + 2 * *((_DWORD *)this + 1)), Src, v8);
      *((_DWORD *)this + 1) += v4 + 1;
      *(_WORD *)(*(_DWORD *)this + 2 * *((_DWORD *)this + 1)) = 0;
    }
    return v2;
  }
  if ( v5 >= 0x7FFFFDFF )
  {
    v2 = -2147024882;
    goto LABEL_11;
  }
  v12 = 0;
  v2 = ULongLongToULong(2LL * v5, &v11);
  if ( v2 < 0 )
  {
    v6 = 0;
  }
  else
  {
    v2 = CTCoAllocPolicy::Realloc(*(void **)this, __PAIR64__(&v12, v11), HIDWORD(v8), v9);
    v6 = v12;
  }
  if ( v2 >= 0 )
  {
    *(_DWORD *)this = v6;
    *((_DWORD *)this + 2) = v10;
    goto LABEL_11;
  }
  return v2;
}
