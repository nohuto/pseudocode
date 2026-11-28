/*
 * XREFs of ?GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4CB5
 * Callers:
 *     ?GetLayoutDefinition@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4C47 (-GetLayoutDefinition@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAPAUIFrameLayou.c)
 *     ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AAE_NPAUIUnknown@@PAUIShellItem@@@Z @ 0x69CBC043 (-_IsLayoutSame@CheckAndReNavigateToParentTask@@AAE_NPAUIUnknown@@PAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLayout@CFolderTypeDescription@@UAGJPAW4tagLAYOUTTYPE@@@Z @ 0x698B5160 (-GetLayout@CFolderTypeDescription@@UAGJPAW4tagLAYOUTTYPE@@@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z @ 0x698B55C4 (-_GetOrCreateFolderTypeDescription@@YGJU_GUID@@ABU1@PAPAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UAGKXZ @ 0x698B57D0 (-Release@CFolderTypeDescription@@UAGKXZ.c)
 *     ?CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z @ 0x698B5C91 (-CreateCommonFrame@@YGJPAUIShellFolder@@W4tagLAYOUTTYPE@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698CA40F (-GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetLayoutDefinitionFromItem(int a1, CFolderTypeDescription *a2, int a3, _DWORD *a4)
{
  int CommonFrame; // edi
  int (__stdcall *v6)(CFolderTypeDescription *__hidden, enum tagLAYOUTTYPE *); // esi
  unsigned int (__stdcall *v7)(CFolderTypeDescription *__hidden); // esi
  struct IShellItem *v9; // [esp+24h] [ebp-38h]
  const struct _GUID *v10; // [esp+24h] [ebp-38h]
  struct _GUID *v11; // [esp+28h] [ebp-34h]
  void **v12; // [esp+28h] [ebp-34h]
  int v14; // [esp+3Ch] [ebp-20h] BYREF
  int v15; // [esp+40h] [ebp-1Ch] BYREF
  int v16; // [esp+44h] [ebp-18h] BYREF
  struct _GUID v17; // [esp+48h] [ebp-14h]

  v16 = a3;
  *a4 = 0;
  CommonFrame = (*(int (__thiscall **)(_DWORD, CFolderTypeDescription *, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)a2 + 12))(
                  *(_DWORD *)(*(_DWORD *)a2 + 12),
                  a2,
                  0,
                  &BHID_SFObject,
                  &_GUID_000214e6_0000_0000_c000_000000000046,
                  &v14);
  if ( CommonFrame >= 0 )
  {
    CommonFrame = (*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v14 + 32))(
                    *(_DWORD *)(*(_DWORD *)v14 + 32),
                    v14,
                    v16,
                    &_GUID_7e734121_f3b4_45f9_ad43_2fbe39e533e2,
                    &v15);
    if ( CommonFrame >= 0 )
    {
      CommonFrame = (*(int (__thiscall **)(_DWORD, int, int, GUID *, _DWORD *))(*(_DWORD *)v15 + 12))(
                      *(_DWORD *)(*(_DWORD *)v15 + 12),
                      v15,
                      a1,
                      &_GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    else if ( !a1 )
    {
      CommonFrame = (*(int (__thiscall **)(_DWORD, int, int, GUID *, _DWORD *))(*(_DWORD *)v14 + 32))(
                      *(_DWORD *)(*(_DWORD *)v14 + 32),
                      v14,
                      v16,
                      &_GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
    }
    if ( CommonFrame < 0 && !a1 && CommonFrame != -2147023673 )
    {
      v16 = 1;
      if ( GetShellFolderTypeFromItem(v9, v11) >= 0 && _GetOrCreateFolderTypeDescription(v17, v10, v12) >= 0 )
      {
        v6 = *(int (__stdcall **)(CFolderTypeDescription *__hidden, enum tagLAYOUTTYPE *))(*(_DWORD *)a2 + 36);
        if ( v6 == CFolderTypeDescription::GetLayout )
          CFolderTypeDescription::GetLayout(a2, (enum tagLAYOUTTYPE *)&v16);
        else
          ((void (__thiscall *)(int (__stdcall *)(CFolderTypeDescription *__hidden, enum tagLAYOUTTYPE *), CFolderTypeDescription *, int *))v6)(
            v6,
            a2,
            &v16);
        v7 = *(unsigned int (__stdcall **)(CFolderTypeDescription *__hidden))(*(_DWORD *)a2 + 8);
        if ( v7 == CFolderTypeDescription::Release )
          CFolderTypeDescription::Release(a2);
        else
          ((void (__thiscall *)(_DWORD, CFolderTypeDescription *))v7)(*(_DWORD *)(*(_DWORD *)a2 + 8), a2);
      }
      CommonFrame = CreateCommonFrame(&_GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb, a4);
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return CommonFrame;
}
