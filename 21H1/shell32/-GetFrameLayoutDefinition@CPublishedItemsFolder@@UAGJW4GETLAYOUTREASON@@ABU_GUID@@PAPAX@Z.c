/*
 * XREFs of ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UAGJW4GETLAYOUTREASON@@ABU_GUID@@PAPAX@Z @ 0x69B494F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     ?CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z @ 0x698B5C91 (-CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AAE_NXZ @ 0x69B4C147 (-_IsOnline@CPublishedItemsFolder@@AAE_NXZ.c)
 */

HRESULT __stdcall CPublishedItemsFolder::GetFrameLayoutDefinition(int a1, int a2, IID *a3, void **a4)
{
  int v4; // ecx
  int v5; // ecx
  struct _GUID v7; // [esp-10h] [ebp-3Ch]
  const struct _GUID *v8; // [esp+0h] [ebp-2Ch]
  void **v9; // [esp+4h] [ebp-28h]
  void *v10; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+24h] [ebp-8h] BYREF

  *a4 = 0;
  if ( !CPublishedItemsFolder::_IsOnline((CPublishedItemsFolder *)(a1 - 76)) )
    return CreateCommonFrame(v4, 28, a3, a4);
  v11 = 1;
  *(_QWORD *)&v7.Data1 = __PAIR64__(*(_DWORD *)&FOLDERTYPEID_PublishedItems.Data2, FOLDERTYPEID_PublishedItems.Data1);
  *(_QWORD *)v7.Data4 = *(_QWORD *)FOLDERTYPEID_PublishedItems.Data4;
  if ( _GetOrCreateFolderTypeDescription(&v10, &_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, v7, v8, v9) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 36))(
      *(_DWORD *)(*(_DWORD *)v10 + 36),
      v10,
      &v11);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return CreateCommonFrame(v5, v11, a3, a4);
}
