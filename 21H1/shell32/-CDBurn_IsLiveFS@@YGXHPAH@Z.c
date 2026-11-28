/*
 * XREFs of ?CDBurn_IsLiveFS@@YGXHPAH@Z @ 0x69A28AED
 * Callers:
 *     _SHELL32_CDBurn_IsLiveFS@8 @ 0x69AD42C0 (_SHELL32_CDBurn_IsLiveFS@8.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69B5E8DC (-OnFSNotify@CCDBurnFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YGJHPAGI@Z @ 0x699757FA (-_GetVolumeNameForDriveIndex@@YGJHPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CDBurn_IsLiveFS@@YGXPBGPAH@Z @ 0x69A28B32 (-CDBurn_IsLiveFS@@YGXPBGPAH@Z.c)
 */

void __fastcall CDBurn_IsLiveFS(int a1, _DWORD *a2)
{
  unsigned __int16 *v2; // [esp+0h] [ebp-210h]
  const unsigned __int16 *v3; // [esp+0h] [ebp-210h]
  int *v4; // [esp+4h] [ebp-20Ch] BYREF

  *a2 = 0;
  if ( _GetVolumeNameForDriveIndex(&v4, a1, v2, (unsigned int)v4) >= 0 )
    CDBurn_IsLiveFS(v3, v4);
}
