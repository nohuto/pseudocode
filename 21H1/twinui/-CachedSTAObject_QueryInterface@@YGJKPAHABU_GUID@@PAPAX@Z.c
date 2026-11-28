/*
 * XREFs of ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x1028234A
 * Callers:
 *     ?GetThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z @ 0x102823DD (-GetThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z @ 0x10310CA5 (-_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?QueryCachedObject@CCachedSTAObject@@QAEJABU_GUID@@PAPAX@Z @ 0x102825B7 (-QueryCachedObject@CCachedSTAObject@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CFileSysBindData@@UAGKXZ @ 0x10282610 (-Release@CFileSysBindData@@UAGKXZ.c)
 *     ?_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z @ 0x10282793 (-_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z.c)
 */

int __userpurge CachedSTAObject_QueryInterface@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        struct _GUID *a3,
        void **a4,
        const struct _GUID *a5,
        void **a6)
{
  int CachedObject; // esi
  int CachedSTAObject; // eax
  int *v9; // [esp+0h] [ebp-Ch]
  struct CCachedSTAObject **v10; // [esp+4h] [ebp-8h]
  CCachedSTAObject *v11; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  if ( a1 )
    *a1 = 0;
  CachedObject = 1;
  if ( a2 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject((unsigned int)&v11, v9, v10);
    CachedObject = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      if ( !CachedSTAObject )
        CachedObject = CCachedSTAObject::QueryCachedObject(v11, a3, a4);
      CFileSysBindData::Release(v11);
    }
  }
  return CachedObject;
}
