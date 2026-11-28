/*
 * XREFs of CCategoryEnum_CreateInstance @ 0x1802B4A00
 * Callers:
 *     SHCreateCategoryEnum @ 0x1802B4A90 (SHCreateCategoryEnum.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??0CCategoryEnum@@QEAA@XZ @ 0x1802B2F70 (--0CCategoryEnum@@QEAA@XZ.c)
 *     ?Release@CCategoryEnum@@UEAAKXZ @ 0x1802B3C80 (-Release@CCategoryEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CCategoryEnum_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCategoryEnum *v6; // rax
  CCategoryEnum *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCategoryEnum *)operator new(0xE8uLL);
  if ( v6 )
    v7 = CCategoryEnum::CCategoryEnum(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805CFB60, a2, a3);
    CCategoryEnum::Release(v7);
  }
  return v5;
}
