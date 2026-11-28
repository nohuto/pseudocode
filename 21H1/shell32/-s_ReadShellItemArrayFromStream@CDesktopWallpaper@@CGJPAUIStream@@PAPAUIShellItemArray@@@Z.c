/*
 * XREFs of ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CGJPAUIStream@@PAPAUIShellItemArray@@@Z @ 0x69A0E0E2
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89A9C (-_ReadImages@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 *     ?_ReadSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89E86 (-_ReadSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

HRESULT __fastcall CDesktopWallpaper::s_ReadShellItemArrayFromStream(IStream *a1, _DWORD *a2)
{
  HRESULT v4; // edi
  HRESULT Instance; // eax
  size_t v7; // [esp-4h] [ebp-28h]
  size_t v8; // [esp-4h] [ebp-28h]
  size_t v9; // [esp-4h] [ebp-28h]
  size_t v10; // [esp-4h] [ebp-28h]
  void *v11; // [esp+Ch] [ebp-18h] BYREF
  CLSID pclsid; // [esp+10h] [ebp-14h] BYREF

  v4 = ReadClassStm(a1, &pclsid);
  if ( v4 < 0 )
    return v4;
  LODWORD(v7) = 16;
  if ( !memcmp(&pclsid, &CLSID_ShellItemArray, v7) )
  {
    Instance = CShellItemArray_CreateInstance(0, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
  }
  else
  {
    LODWORD(v8) = 16;
    if ( !memcmp(&pclsid, &CLSID_ShellItemArrayAsCollection, v8) )
    {
      Instance = CShellItemArrayAsCollection_CreateInstance(0, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
    }
    else
    {
      LODWORD(v9) = 16;
      if ( !memcmp(&pclsid, &CLSID_ShellItemArrayAsVirtualizedObjectArray, v9) )
      {
        Instance = CShellItemArrayAsVirtualizedObjectArray_CreateInstance(
                     0,
                     &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     a2);
      }
      else
      {
        LODWORD(v10) = 16;
        if ( memcmp(&pclsid, &CLSID_ShellItemArrayWithCommonParent, v10) )
        {
          v4 = -2147467259;
          goto LABEL_12;
        }
        Instance = CShellItemArrayWithCommonParent_CreateInstance(0, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
      }
    }
  }
  v4 = Instance;
LABEL_12:
  if ( v4 >= 0 )
  {
    v4 = (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*a2)(
           **(_DWORD **)*a2,
           *a2,
           &_GUID_00000109_0000_0000_c000_000000000046,
           &v11);
    if ( v4 >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, IStream *))(*(_DWORD *)v11 + 20))(
        *(_DWORD *)(*(_DWORD *)v11 + 20),
        v11,
        a1);
  }
  return v4;
}
