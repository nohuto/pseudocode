/*
 * XREFs of _SHGetAttributesFromDataObject@16 @ 0x698B2D90
 * Callers:
 *     ?_AttributesOfItems@CDefFolderMenu@@AAEKK@Z @ 0x698B2D28 (-_AttributesOfItems@CDefFolderMenu@@AAEKK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHGetAttributesFromDataObject(
        IDataObject *pdo,
        DWORD dwAttributeMask,
        DWORD *pdwAttributes,
        UINT *pcItems)
{
  UINT *v4; // edx
  DWORD v5; // eax
  unsigned int v6; // ecx
  HRESULT v7; // esi
  DWORD *v8; // edi
  void *v10; // [esp+0h] [ebp-2Ch]
  const void *v11; // [esp+0h] [ebp-2Ch]
  unsigned int v12; // [esp+4h] [ebp-28h]
  unsigned int v13; // [esp+4h] [ebp-28h]
  void *v14; // [esp+18h] [ebp-14h] BYREF
  struct IDataObject v15; // [esp+1Ch] [ebp-10h] BYREF
  int v16; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v17; // [esp+24h] [ebp-8h] BYREF

  v4 = pcItems;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = pdwAttributes;
  if ( pdo )
  {
    v15.__vftable = 0;
    v16 = 0;
    v17 = 0;
    if ( !dword_69D43BE0 )
      dword_69D43BE0 = RegisterClipboardFormatW(L"DataObjectAttributes");
    if ( DataObj_GetBlob(&v15, 0xCu, v10, v12) < 0 || (dwAttributeMask & (unsigned int)v15.__vftable) != dwAttributeMask )
    {
      v15.__vftable = (IDataObject_vtbl *)(dwAttributeMask | 0x2044003B | (unsigned int)v15.__vftable);
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(pdo, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v14) < 0 )
      {
        v7 = 1;
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v14 + 28))(
          *(_DWORD *)(*(_DWORD *)v14 + 28),
          v14,
          &v17);
        if ( (*(int (__thiscall **)(_DWORD, void *, int, IDataObject_vtbl *, int *))(*(_DWORD *)v14 + 24))(
               *(_DWORD *)(*(_DWORD *)v14 + 24),
               v14,
               3,
               v15.__vftable,
               &v16) >= 0
          || (*(int (__thiscall **)(_DWORD, void *, int, IDataObject_vtbl *, int *))(*(_DWORD *)v14 + 24))(
               *(_DWORD *)(*(_DWORD *)v14 + 24),
               v14,
               1,
               v15.__vftable,
               &v16) >= 0 )
        {
          DataObj_SetBlob(&v15, 0xCu, v11, v13);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
        v7 = 0;
      }
    }
    v6 = v17;
    v5 = dwAttributeMask & v16;
    v4 = pcItems;
    v8 = pdwAttributes;
  }
  if ( v8 )
    *v8 = v5;
  if ( v4 )
    *v4 = v6;
  return v7;
}
