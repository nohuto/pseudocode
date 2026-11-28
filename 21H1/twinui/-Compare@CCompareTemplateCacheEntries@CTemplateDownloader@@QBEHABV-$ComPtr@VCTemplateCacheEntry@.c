/*
 * XREFs of ?Compare@CCompareTemplateCacheEntries@CTemplateDownloader@@QBEHABV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@0@Z @ 0x10203D48
 * Callers:
 *     ??$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@@@@@QBEJABVCCompareTemplateCacheEntries@CTemplateDownloader@@ABV?$ComPtr@VCTemplateCacheEntry@CTemplateDownloader@@@WRL@Microsoft@@PAI@Z @ 0x10202C13 (--$BinarySearchEx@VCCompareTemplateCacheEntries@CTemplateDownloader@@@-$CTSimpleFixedArray@V-$Co.c)
 * Callees:
 *     <none>
 */

int __stdcall CTemplateDownloader::CCompareTemplateCacheEntries::Compare(int a1, int a2)
{
  return __wcsicmp(*(const wchar_t **)(*(_DWORD *)a1 + 12), *(const wchar_t **)(*(_DWORD *)a2 + 12));
}
