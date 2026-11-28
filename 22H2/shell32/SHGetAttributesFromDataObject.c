/*
 * XREFs of SHGetAttributesFromDataObject @ 0x1800059A0
 * Callers:
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z @ 0x18000592C (-_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180005DC0 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x180005E94 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetAttributesFromDataObject(
        IDataObject *pdo,
        DWORD dwAttributeMask,
        DWORD *pdwAttributes,
        UINT *pcItems)
{
  DWORD v5; // eax
  UINT v6; // ecx
  HRESULT v7; // r14d
  UINT v11; // eax
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  UINT v15; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( pdo )
  {
    v14 = 0LL;
    v15 = 0;
    v11 = dword_180700B5C;
    if ( !dword_180700B5C )
    {
      v11 = RegisterClipboardFormatW(L"DataObjectAttributes");
      dword_180700B5C = v11;
    }
    if ( DataObj_GetBlob(pdo, v11, &v14, 0xCu) < 0 || ((unsigned int)v14 & dwAttributeMask) != dwAttributeMask )
    {
      LODWORD(v14) = dwAttributeMask | 0x2044003B | v14;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(pdo, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v13) < 0 )
      {
        v7 = 1;
      }
      else
      {
        (*(void (__fastcall **)(__int64, UINT *))(*(_QWORD *)v13 + 56LL))(v13, &v15);
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v13 + 48LL))(
               v13,
               3LL,
               (unsigned int)v14,
               (char *)&v14 + 4) >= 0
          || (*(int (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v13 + 48LL))(
               v13,
               1LL,
               (unsigned int)v14,
               (char *)&v14 + 4) >= 0 )
        {
          DataObj_SetBlob(pdo, dword_180700B5C, &v14, 0xCu);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    v6 = v15;
    v5 = HIDWORD(v14) & dwAttributeMask;
  }
  if ( pdwAttributes )
    *pdwAttributes = v5;
  if ( pcItems )
    *pcItems = v6;
  return v7;
}
