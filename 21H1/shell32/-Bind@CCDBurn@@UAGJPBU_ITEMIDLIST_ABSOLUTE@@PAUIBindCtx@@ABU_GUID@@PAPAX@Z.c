/*
 * XREFs of ?Bind@CCDBurn@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69A283B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CoCreateAndInitWithIDList@@YGJABU_GUID@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@0PAPAX@Z @ 0x69A29236 (-CoCreateAndInitWithIDList@@YGJABU_GUID@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@0PAPAX@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A2F546 (-_GetCDFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetStagingFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69A30866 (-_GetStagingFolder@CCDBurn@@AAEJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CCDBurn::Bind(
        CCDBurn *this,
        struct _GUID *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        struct IUnknown *a5)
{
  CCDBurn *v5; // edi
  const struct _GUID *v6; // ecx
  int StagingFolder; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-2Ch]
  void **v10; // [esp+4h] [ebp-28h]
  void *v11; // [esp+1Ch] [ebp-10h] BYREF
  void *v12; // [esp+20h] [ebp-Ch] BYREF
  void *v13; // [esp+24h] [ebp-8h] BYREF

  v5 = (CCDBurn *)((char *)this - 40);
  a5->__vftable = 0;
  if ( CoCreateAndInitWithIDList(a2, a5, (const struct _ITEMIDLIST_ABSOLUTE *)&v13, v9, v10) < 0 )
    return CCDBurn::_GetCDFolder(v5, a3, (const struct _ITEMIDLIST_ABSOLUTE *)a2, a4, (void **)&a5->__vftable);
  StagingFolder = CCDBurn::_GetStagingFolder(v5, a3, (const struct _ITEMIDLIST_ABSOLUTE *)a2, v6, &v11);
  if ( StagingFolder >= 0 )
  {
    StagingFolder = (*(int (__thiscall **)(_DWORD, void *, GUID *, void *, _DWORD, int, _DWORD))(*(_DWORD *)v13 + 52))(
                      *(_DWORD *)(*(_DWORD *)v13 + 52),
                      v13,
                      &CLSID_StagingFolder,
                      v11,
                      0,
                      65280,
                      0);
    if ( StagingFolder >= 0 )
    {
      StagingFolder = CCDBurn::_GetCDFolder(
                        (CCDBurn *)((char *)this - 40),
                        a3,
                        (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                        &_GUID_000214e6_0000_0000_c000_000000000046,
                        &v12);
      if ( StagingFolder >= 0 )
      {
        StagingFolder = (*(int (__thiscall **)(_DWORD, void *, GUID *, void *, _DWORD, int, _DWORD))(*(_DWORD *)v13 + 52))(
                          *(_DWORD *)(*(_DWORD *)v13 + 52),
                          v13,
                          &CLSID_CDBurn,
                          v12,
                          0,
                          64256,
                          0);
        if ( StagingFolder >= 0 )
          StagingFolder = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, struct IUnknown *))v13)(
                            **(_DWORD **)v13,
                            v13,
                            a4,
                            a5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  return StagingFolder;
}
