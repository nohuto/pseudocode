/*
 * XREFs of ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QBEJABVCCompareTemplateCacheEntries@CTemplateDownloader@@ABV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PAI@Z @ 0x10202C13
 * Callers:
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QAEJPBGPBEI@Z @ 0x10203A82 (-AddTemplateToInMemoryCache@CTemplateDownloader@@QAEJPBGPBEI@Z.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z @ 0x102041C2 (-DownloadMissingTemplates@CTemplateDownloader@@QAEJPBQBGK_NPBG@Z.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z @ 0x10204576 (-DownloadTemplate@CTemplateDownloader@@QAEJPBGK0@Z.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z @ 0x10204D03 (-LoadTemplateContent@CTemplateDownloader@@QAEJPBGPAPAG@Z.c)
 * Callees:
 *     ?Compare@CCompareTemplateCacheEntries@CTemplateDownloader@@QBEHABV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@0@Z @ 0x10203D48 (-Compare@CCompareTemplateCacheEntries@CTemplateDownloader@@QBEHABV-$ComPtr@VCTemplateCacheEntry@.c)
 */

int __thiscall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateDownloader::CTemplateCacheEntry>>>::BinarySearchEx<CTemplateDownloader::CCompareTemplateCacheEntries>(
        _DWORD *this,
        int a2,
        int a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // esi
  int v9; // eax
  _DWORD *v11; // [esp+8h] [ebp-8h]
  unsigned int v12; // [esp+Ch] [ebp-4h]

  v4 = 0;
  v11 = this;
  *a4 = 0;
  v5 = -2147319765;
  v6 = this[1];
  if ( !v6 )
    return v5;
  v7 = v6 - 1;
  v5 = 0;
  v12 = v6 - 1;
  while ( 1 )
  {
    v8 = (v7 + v4) >> 1;
    v9 = CTemplateDownloader::CCompareTemplateCacheEntries::Compare(*this + 4 * v8, a3);
    if ( v9 <= 0 )
      break;
    if ( !v8 )
    {
      v5 = -2147319765;
LABEL_9:
      v7 = v12;
      goto LABEL_10;
    }
    v7 = v8 - 1;
    v12 = v8 - 1;
LABEL_10:
    if ( v7 < v4 )
      v5 = -2147319765;
    this = v11;
    if ( v5 < 0 )
    {
      if ( v9 >= 0 )
        v4 = v8;
      *a4 = v4;
      return v5;
    }
  }
  if ( v9 < 0 )
  {
    v4 = v8 + 1;
    goto LABEL_9;
  }
  for ( ; v8; --v8 )
  {
    if ( CTemplateDownloader::CCompareTemplateCacheEntries::Compare(*v11 + 4 * v8 - 4, a3) )
      break;
  }
  *a4 = v8;
  return v5;
}
