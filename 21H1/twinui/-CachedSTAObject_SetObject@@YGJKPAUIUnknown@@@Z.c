/*
 * XREFs of ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x1028239B
 * Callers:
 *     ?GetThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z @ 0x102823DD (-GetThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z @ 0x10310CA5 (-_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@CFileSysBindData@@UAGKXZ @ 0x10282610 (-Release@CFileSysBindData@@UAGKXZ.c)
 *     ?_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z @ 0x10282793 (-_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z.c)
 */

int __fastcall CachedSTAObject_SetObject(int a1, IUnknown *a2)
{
  int CachedSTAObject; // edi
  CFileSysBindData *v4; // esi
  IUnknown *v6; // [esp-4h] [ebp-10h]
  int *v7; // [esp+0h] [ebp-Ch]
  struct CCachedSTAObject **v8; // [esp+4h] [ebp-8h]
  CFileSysBindData *v9; // [esp+8h] [ebp-4h] BYREF

  CachedSTAObject = 1;
  if ( a1 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject((unsigned int)&v9, v7, v8);
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v6 = a2;
      v4 = v9;
      IUnknown_Set((IUnknown **)v9 + 5, v6);
      CFileSysBindData::Release(v4);
    }
  }
  return CachedSTAObject;
}
