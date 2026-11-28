/*
 * XREFs of ??_GCTemplateDownloadTask@@EAEPAXI@Z @ 0x10203920
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTemplateDownloadTask@@EAE@XZ @ 0x10203327 (--1CTemplateDownloadTask@@EAE@XZ.c)
 */

CTemplateDownloadTask *__thiscall CTemplateDownloadTask::`scalar deleting destructor'(
        CTemplateDownloadTask *this,
        char a2)
{
  CTemplateDownloadTask::~CTemplateDownloadTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
