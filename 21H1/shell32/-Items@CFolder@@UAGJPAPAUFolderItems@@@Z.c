/*
 * XREFs of ?Items@CFolder@@UAGJPAPAUFolderItems@@@Z @ 0x69CCB600
 * Callers:
 *     <none>
 * Callees:
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 *     ?CFolderItems_Create@@YGJPAVCFolder@@HPAPAUFolderItems@@@Z @ 0x69CCC3FD (-CFolderItems_Create@@YGJPAVCFolder@@HPAPAUFolderItems@@@Z.c)
 */

int __stdcall CFolder::Items(CFolder *this, struct FolderItems **ppv)
{
  int v2; // esi
  int v4; // [esp+0h] [ebp-Ch]
  struct IUnknown **v5; // [esp+0h] [ebp-Ch]
  struct FolderItems **v6; // [esp+4h] [ebp-8h]

  *ppv = 0;
  if ( *((_DWORD *)this + 3) )
    return -2147024891;
  v2 = CFolderItems_Create((void **)ppv, v4, v6);
  if ( v2 >= 0 )
  {
    IUnknown_SetSite((IUnknown *)*ppv, *((IUnknown **)this + 11));
    if ( *((_DWORD *)this + 3) )
      return MakeSafeForScripting(v5);
  }
  return v2;
}
