/*
 * XREFs of _IPropertyStore_SetIDList@12 @ 0x103CEB4B
 * Callers:
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305BFE (-_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IPropertyStore_SetIDList(int *this, LPCITEMIDLIST pidl)
{
  UINT v3; // eax
  int v4; // esi
  __int16 v6[4]; // [esp+8h] [ebp-10h] BYREF
  UINT v7; // [esp+10h] [ebp-8h]
  LPCITEMIDLIST v8; // [esp+14h] [ebp-4h]

  v8 = pidl;
  v3 = ILGetSize(pidl);
  v4 = *this;
  v7 = v3;
  v6[0] = 4113;
  return (*(int (__thiscall **)(_DWORD, int *, int *, __int16 *))(v4 + 24))(
           *(_DWORD *)(v4 + 24),
           this,
           PKEY_DelegateIDList,
           v6);
}
