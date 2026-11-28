/*
 * XREFs of _EnsureRealizedItem@16 @ 0x69B980C7
 * Callers:
 *     ?GetItem@CItemStore@@UAGJPBUtagITEMKEY@@PAUIShellFolder@@PAUIViewStateInfo@@ABU_GUID@@PAPAX@Z @ 0x69B96120 (-GetItem@CItemStore@@UAGJPBUtagITEMKEY@@PAUIShellFolder@@PAUIViewStateInfo@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateItemKeyArrayFromKeys@@YGJIPBUtagITEMKEY@@PAPAUIItemKeyArray@@@Z @ 0x69B95A55 (-CreateItemKeyArrayFromKeys@@YGJIPBUtagITEMKEY@@PAPAUIItemKeyArray@@@Z.c)
 *     ?IsItemRealized@@YGHPAUIItemRealizer@@PAUIItemStore@@PBUtagITEMKEY@@@Z @ 0x69B96AC1 (-IsItemRealized@@YGHPAUIItemRealizer@@PAUIItemStore@@PBUtagITEMKEY@@@Z.c)
 *     _EnsureRealizedBatch@16 @ 0x69B97F5E (_EnsureRealizedBatch@16.c)
 */

int __fastcall EnsureRealizedItem(void *a1, char *a2, void *a3, unsigned int a4)
{
  int v5; // edi
  void *v6; // esi
  struct IItemStore *v8; // [esp+0h] [ebp-1Ch]
  const struct tagITEMKEY *v9; // [esp+0h] [ebp-1Ch]
  const struct tagITEMKEY *v10; // [esp+4h] [ebp-18h]
  struct IItemKeyArray **v11; // [esp+4h] [ebp-18h]
  void *v12; // [esp+10h] [ebp-Ch] BYREF
  void *v13; // [esp+14h] [ebp-8h] BYREF

  v13 = a1;
  v5 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)a3 + 32))(
         *(_DWORD *)(*(_DWORD *)a3 + 32),
         a3,
         0,
         &_GUID_93f81976_6a0d_42c3_94dd_aa258a155470,
         &v12) >= 0 )
  {
    v6 = v13;
    if ( !IsItemRealized((int)v13, (int)v12, (struct IItemRealizer *)a2, v8, v10) )
    {
      v5 = CreateItemKeyArrayFromKeys(a2, &v13, v9, v11);
      if ( v5 >= 0 )
      {
        v5 = EnsureRealizedBatch((int)v12, (int)v6, (int)v13, a4);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v5;
}
