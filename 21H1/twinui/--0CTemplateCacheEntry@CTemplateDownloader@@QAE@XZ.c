/*
 * XREFs of ??0CTemplateCacheEntry@CTemplateDownloader@@QAE@XZ @ 0x102031F1
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@ABQBG@Details@WRL@Microsoft@@YGJPAPAVCTemplateCacheEntry@CTemplateDownloader@@ABQBG@Z @ 0x10202EFB (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@ABQBG@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x100A56FF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ.c)
 */

CTemplateDownloader::CTemplateCacheEntry *__thiscall CTemplateDownloader::CTemplateCacheEntry::CTemplateCacheEntry(
        CTemplateDownloader::CTemplateCacheEntry *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
  *(_DWORD *)this = &CTemplateDownloader::CTemplateCacheEntry::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  return this;
}
