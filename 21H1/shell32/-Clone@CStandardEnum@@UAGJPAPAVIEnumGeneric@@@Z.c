/*
 * XREFs of ?Clone@CStandardEnum@@UAGJPAPAVIEnumGeneric@@@Z @ 0x69CBC740
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CStandardEnum@@QAE@ABU_GUID@@HHHPAXP6GX1PBXK@Z@Z @ 0x69CBC618 (--0CStandardEnum@@QAE@ABU_GUID@@HHHPAXP6GX1PBXK@Z@Z.c)
 *     ?QueryInterface@CStandardEnum@@UAGJABU_GUID@@PAPAX@Z @ 0x69CBC910 (-QueryInterface@CStandardEnum@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CStandardEnum@@UAGKXZ @ 0x69CBC960 (-Release@CStandardEnum@@UAGKXZ.c)
 */

int __stdcall CStandardEnum::Clone(CStandardEnum *this, struct IEnumGeneric **a2)
{
  CStandardEnum *v2; // esi
  int Interface; // ebx
  CStandardEnum *v4; // ecx
  const struct _GUID *v5; // eax

  v2 = 0;
  Interface = -2147024882;
  *a2 = 0;
  v4 = (CStandardEnum *)operator new(0x34u);
  v5 = (const struct _GUID *)((char *)this + 8);
  if ( v4 )
  {
    v2 = CStandardEnum::CStandardEnum(
           v4,
           (const struct _GUID *)((char *)this + 8),
           0,
           *((_DWORD *)this + 6),
           *((_DWORD *)this + 7),
           *((void **)this + 10),
           *((void (__stdcall **)(void *, const void *, unsigned int))this + 12));
    v5 = (const struct _GUID *)((char *)this + 8);
  }
  if ( v2 )
  {
    Interface = CStandardEnum::QueryInterface(v2, v5, (void **)a2);
    if ( Interface >= 0 )
    {
      *((_DWORD *)v2 + 8) = *((_DWORD *)this + 8);
      *((_DWORD *)v2 + 11) = this;
      ++*((_DWORD *)this + 1);
    }
    CStandardEnum::Release(v2);
  }
  return Interface;
}
