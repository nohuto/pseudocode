/*
 * XREFs of ??_GCTemplateDownloader@@EAEPAXI@Z @ 0x10203950
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTemplateDownloader@@EAE@XZ @ 0x102033B1 (--1CTemplateDownloader@@EAE@XZ.c)
 */

CTemplateDownloader *__thiscall CTemplateDownloader::`scalar deleting destructor'(CTemplateDownloader *this, char a2)
{
  CTemplateDownloader::~CTemplateDownloader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
