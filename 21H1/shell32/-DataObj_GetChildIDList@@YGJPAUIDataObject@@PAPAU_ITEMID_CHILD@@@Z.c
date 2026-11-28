/*
 * XREFs of ?DataObj_GetChildIDList@@YGJPAUIDataObject@@PAPAU_ITEMID_CHILD@@@Z @ 0x69BBDAD4
 * Callers:
 *     ?_InvokeItem@CCommandFolder@@AAEJPAUIDataObject@@@Z @ 0x69BBED85 (-_InvokeItem@CCommandFolder@@AAEJPAUIDataObject@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z @ 0x699609C9 (-ReleaseStgMediumHGLOBAL@@YGXPBXPAUtagSTGMEDIUM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall DataObj_GetChildIDList(CIDLDataObj *a1, int *a2)
{
  int v3; // esi
  int v5; // ecx
  struct tagSTGMEDIUM *v7; // [esp+0h] [ebp-20h]
  struct _IDA **v8; // [esp+4h] [ebp-1Ch]
  unsigned __int16 v9[2]; // [esp+Ch] [ebp-14h] BYREF
  STGMEDIUM v10; // [esp+10h] [ebp-10h] BYREF

  v3 = -2147024809;
  *a2 = 0;
  if ( a1 )
  {
    _InitClipboardFormats();
    v3 = SHGetItemArrayFromDataObjEx(a1, &v10, v9, v7, v8);
    if ( v3 >= 0 )
    {
      if ( **(_DWORD **)v9 == 1 )
        v3 = SHILCloneFirst((unsigned __int16 *)(*(_DWORD *)v9 + *(_DWORD *)(*(_DWORD *)v9 + 8)), a2);
      else
        v3 = -2147024809;
      ReleaseStgMediumHGLOBAL(v5, &v10);
    }
  }
  return v3;
}
