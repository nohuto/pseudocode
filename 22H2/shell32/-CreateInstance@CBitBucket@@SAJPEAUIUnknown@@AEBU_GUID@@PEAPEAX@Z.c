/*
 * XREFs of ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE02C
 * Callers:
 *     CBitBucket_CreateInstance @ 0x1800BE020 (CBitBucket_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800BE0F0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ?_InitRecycleBin@CBitBucket@@AEAAJXZ @ 0x1800BE138 (-_InitRecycleBin@CBitBucket@@AEAAJXZ.c)
 *     ??0CBitBucket@@AEAA@XZ @ 0x1800BE1A4 (--0CBitBucket@@AEAA@XZ.c)
 */

__int64 __fastcall CBitBucket::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT inited; // edi
  CBitBucket *v6; // rax
  CBitBucket *v7; // rbx

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CBitBucket *)operator new(0x98uLL);
  if ( v6 )
    v7 = CBitBucket::CBitBucket(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    inited = CBitBucket::_InitRecycleBin(v7);
    if ( inited >= 0 )
      inited = QISearch(v7, &stru_1805BE590, a2, a3);
    CBitBucket::Release(v7);
  }
  return (unsigned int)inited;
}
