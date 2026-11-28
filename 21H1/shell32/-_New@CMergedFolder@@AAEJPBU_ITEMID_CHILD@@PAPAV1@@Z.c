/*
 * XREFs of ?_New@CMergedFolder@@AAEJPBU_ITEMID_CHILD@@PAPAV1@@Z @ 0x69B678D3
 * Callers:
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_IsFolder@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69B67623 (-_IsFolder@CMergedFolder@@IAEHPBU_ITEMID_CHILD@@@Z.c)
 */

int __thiscall CMergedFolder::_New(const ITEMIDLIST **this, const struct _ITEMID_CHILD *a2, struct CMergedFolder **a3)
{
  int v4; // edi
  const ITEMIDLIST *v5; // ecx
  const struct _ITEMIDLIST_RELATIVE *v7; // [esp+0h] [ebp-10h]
  struct _ITEMIDLIST_ABSOLUTE **v8; // [esp+4h] [ebp-Ch]

  *a3 = 0;
  if ( !CMergedFolder::_IsFolder((CMergedFolder *)this, a2) )
    return -2147467262;
  v4 = (*(int (__thiscall **)(const ITEMIDLIST **, struct CMergedFolder **))(*this)[30].mkid.abID)(this, a3);
  if ( v4 >= 0 )
  {
    v5 = this[11];
    if ( v5 )
    {
      v4 = SHILCombine((const ITEMIDLIST *)a2, v5, (struct CMergedFolder *)((char *)*a3 + 44), v7, v8);
      if ( v4 < 0 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 8))(*(_DWORD *)(*(_DWORD *)*a3 + 8), *a3);
        *a3 = 0;
      }
    }
  }
  return v4;
}
