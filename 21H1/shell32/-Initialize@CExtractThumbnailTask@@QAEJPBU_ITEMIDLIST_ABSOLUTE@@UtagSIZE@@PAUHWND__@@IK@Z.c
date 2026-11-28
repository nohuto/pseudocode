/*
 * XREFs of ?Initialize@CExtractThumbnailTask@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PAUHWND__@@IK@Z @ 0x69B0B421
 * Callers:
 *     ?CExtractThumbnailTask_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PAUHWND__@@IKPAPAUIRunnableTask@@@Z @ 0x69B0A604 (-CExtractThumbnailTask_CreateInstance@@YGJPBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PAUHWND__@@IKPAPAUI.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __thiscall CExtractThumbnailTask::Initialize(
        CExtractThumbnailTask *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct tagSIZE a3,
        HWND a4,
        unsigned int a5,
        unsigned int a6)
{
  int v7; // edx

  v7 = SHILClone((_DWORD *)this + 10, (unsigned __int16 *)a2, (int)this);
  if ( v7 >= 0 )
  {
    *((_DWORD *)this + 11) = a5;
    *((_DWORD *)this + 12) = a6;
    *(struct tagSIZE *)((char *)this + 52) = a3;
    *((_DWORD *)this + 15) = a4;
  }
  return v7;
}
