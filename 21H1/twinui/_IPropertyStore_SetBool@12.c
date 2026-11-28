/*
 * XREFs of _IPropertyStore_SetBool@12 @ 0x103CEB11
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z @ 0x1030541A (-_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z.c)
 *     ?_ParseAsBarricadePage@CAppInstanceFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z @ 0x10305A30 (-_ParseAsBarricadePage@CAppInstanceFolder@@AAEJPBGPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305BFE (-_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall IPropertyStore_SetBool(int *a1, int a2, int a3)
{
  __int16 v3; // ax
  int v4; // esi
  _WORD v6[8]; // [esp+0h] [ebp-10h] BYREF

  v6[0] = 11;
  if ( a3 )
    v3 = -1;
  else
    v3 = 0;
  v4 = *a1;
  v6[4] = v3;
  return (*(int (__thiscall **)(_DWORD, int *, int, _WORD *))(v4 + 24))(*(_DWORD *)(v4 + 24), a1, a2, v6);
}
