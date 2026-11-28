/*
 * XREFs of ??_ECImmersiveShellComponentWithGITSite@@UAEPAXI@Z @ 0x1019DE82
 * Callers:
 *     ??_ECImmersiveShellComponentWithGITSite@@WBE@AEPAXI@Z @ 0x10153E40 (--_ECImmersiveShellComponentWithGITSite@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 */

CImmersiveShellComponentWithGITSite *__thiscall CImmersiveShellComponentWithGITSite::`vector deleting destructor'(
        CImmersiveShellComponentWithGITSite *this,
        char a2)
{
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveShellComponentWithGITSite *)((char *)this + 20));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
