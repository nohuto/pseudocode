/*
 * XREFs of ?CreateInstance@CShellIconGlobalSettings@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69B3886A
 * Callers:
 *     _CShellIconGlobalSettings_CreateInstance@12 @ 0x69B38940 (_CShellIconGlobalSettings_CreateInstance@12.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CShellIconGlobalSettings@@UAGKXZ @ 0x69B38910 (-Release@CShellIconGlobalSettings@@UAGKXZ.c)
 */

HRESULT __userpurge CShellIconGlobalSettings::CreateInstance@<eax>(
        const IID *a1@<edx>,
        struct IUnknown *ppv,
        const struct _GUID *a3,
        void **a4)
{
  _DWORD *v5; // eax
  void *v6; // esi
  HRESULT v7; // edi

  ppv->__vftable = 0;
  v5 = operator new(8u);
  v6 = v5;
  if ( v5 )
  {
    *v5 = &CShellIconGlobalSettings::`vftable';
    v5[1] = 1;
  }
  else
  {
    v6 = 0;
  }
  if ( !v6 )
    return -2147024882;
  v7 = QISearch(v6, &stru_6981D768, a1, (void **)&ppv->__vftable);
  CShellIconGlobalSettings::Release((CShellIconGlobalSettings *)v6);
  return v7;
}
