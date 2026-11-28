/*
 * XREFs of ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x180360594
 * Callers:
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x180360390 (-DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180068F40 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?s_GetAppStringProperty@@YAJPEBGAEBU_tagpropertykey@@PEAPEAG@Z @ 0x1803604F8 (-s_GetAppStringProperty@@YAJPEBGAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1804092A4 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180409934 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 */

__int64 __fastcall s_GetExtensionRegistrationByAppId(
        PCWSTR pszItem,
        struct Windows::Foundation::IExtensionRegistration **a2)
{
  const struct _tagpropertykey *v4; // rdx
  unsigned __int16 *v5; // rdx
  int v6; // edi
  unsigned int v7; // esi
  unsigned __int16 *v8; // rax
  int v9; // r8d
  int v10; // ecx
  struct IExtensionListItem *v11; // rcx
  struct IExtensionListItem *v12; // rcx
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+38h] BYREF
  struct IExtensionListItem *v17; // [rsp+80h] [rbp+40h] BYREF
  void *v18; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  CoTaskMemFree(0LL);
  s_GetAppStringProperty(pszItem, v4, &v15);
  v18 = 0LL;
  if ( v15 && *v15 )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
    v5 = v15;
  }
  else
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
    v5 = 0LL;
  }
  v6 = CExtensionList::CreateInstance(L"Windows.Search", v5, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v18);
  if ( v6 < 0 )
    goto LABEL_21;
  v6 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v16);
  if ( v6 < 0 )
    goto LABEL_21;
  v6 = -2147467259;
  v7 = 0;
  if ( !v16 )
    goto LABEL_21;
  while ( 1 )
  {
    v17 = 0LL;
    if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IExtensionListItem **))(*(_QWORD *)v18 + 32LL))(
           v18,
           v7,
           &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
           &v17) >= 0 )
      break;
LABEL_15:
    v11 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( ++v7 >= v16 )
      goto LABEL_21;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)GetAppIdForExtensionListItem(v17, (unsigned __int16 **)&pv) < 0 )
    goto LABEL_14;
  v8 = (unsigned __int16 *)pv;
  do
  {
    v9 = *(unsigned __int16 *)((char *)v8 + (char *)pszItem - (_BYTE *)pv);
    v10 = *v8 - v9;
    if ( v10 )
      break;
    ++v8;
  }
  while ( v9 );
  if ( v10 )
  {
LABEL_14:
    CoTaskMemFree(pv);
    goto LABEL_15;
  }
  v6 = (*(__int64 (__fastcall **)(struct IExtensionListItem *, struct Windows::Foundation::IExtensionRegistration **))(*(_QWORD *)v17 + 24LL))(
         v17,
         a2);
  CoTaskMemFree(pv);
  v12 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(struct IExtensionListItem *))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v18);
  CoTaskMemFree(v15);
  return (unsigned int)v6;
}
