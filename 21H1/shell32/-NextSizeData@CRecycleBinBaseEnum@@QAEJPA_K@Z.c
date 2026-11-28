/*
 * XREFs of ?NextSizeData@CRecycleBinBaseEnum@@QAEJPA_K@Z @ 0x69C53769
 * Callers:
 *     ?_ShouldCompact@CRecycleBinBase@@IAE_NXZ @ 0x69C54C8F (-_ShouldCompact@CRecycleBinBase@@IAE_NXZ.c)
 * Callees:
 *     ?NextItem@CRecycleBinBaseEnum@@QAEJ_NPAU_WIN32_FIND_DATAW@@@Z @ 0x69962FAD (-NextItem@CRecycleBinBaseEnum@@QAEJ_NPAU_WIN32_FIND_DATAW@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ReadCompactData@CRecycleBinBase@@IAEJPBU_WIN32_FIND_DATAW@@PAUCompactData@@@Z @ 0x69C5491F (-_ReadCompactData@CRecycleBinBase@@IAEJPBU_WIN32_FIND_DATAW@@PAUCompactData@@@Z.c)
 */

HRESULT __thiscall CRecycleBinBaseEnum::NextSizeData(CRecycleBinBaseEnum *this, unsigned __int64 *a2)
{
  HRESULT v3; // esi
  DWORD nFileSizeHigh; // edx
  CRecycleBinBase *v5; // ecx
  size_t v7; // [esp-Ch] [ebp-28Ch]
  const WCHAR *v8; // [esp+0h] [ebp-280h]
  _BYTE v9[8]; // [esp+10h] [ebp-270h] BYREF
  unsigned __int64 v10; // [esp+18h] [ebp-268h]
  struct _WIN32_FIND_DATAW v11; // [esp+28h] [ebp-258h] BYREF

  v3 = CRecycleBinBaseEnum::NextItem(this, 0, &v11);
  if ( v3 >= 0 )
  {
    if ( (v11.dwFileAttributes & 0x10) != 0 )
    {
      HIDWORD(v7) = *(_DWORD *)(*((_DWORD *)this + 2) + 24);
      LODWORD(v7) = 260;
      v3 = PathCchCombine(v11.cFileName, v7, v11.cFileName, v8);
      if ( v3 >= 0 )
      {
        v3 = CRecycleBinBase::_ReadCompactData(v5, &v11, (struct CompactData *)v9);
        if ( v3 >= 0 )
          *a2 = v10;
      }
    }
    else
    {
      nFileSizeHigh = v11.nFileSizeHigh;
      *(_DWORD *)a2 = v11.nFileSizeLow;
      *((_DWORD *)a2 + 1) = nFileSizeHigh;
    }
  }
  return v3;
}
