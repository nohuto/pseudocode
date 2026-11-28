/*
 * XREFs of ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18008BBC8
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008A310 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800BC2E0 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012AF6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsAsyncStateHandler(HDSA *this, __int64 a2)
{
  int v2; // r14d
  unsigned int v4; // edi
  struct _DSA *v5; // rcx
  HKEY v6; // rbx
  int ValueW; // eax
  bool v8; // sf
  struct _DSA *v9; // rcx
  HKEY v10; // rbx
  int v11; // eax
  bool v12; // sf
  DWORD pcbData; // [rsp+40h] [rbp-49h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-41h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-29h] BYREF

  v2 = a2;
  LOBYTE(a2) = 1;
  v4 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
    a2);
  if ( !*((_QWORD *)g_pfn_DSA_GetItemPtr(this[16], v2) + 1) )
    return 1;
  v5 = this[16];
  pclsid = GUID_NULL;
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(v5, v2) + 1) )
  {
    v6 = (HKEY)*((_QWORD *)g_pfn_DSA_GetItemPtr(this[16], v2) + 1);
    memset_0(sz, 0, 0x4EuLL);
    pcbData = 78;
    ValueW = RegGetValueW(v6, 0LL, L"CommandStateHandler", 2u, 0LL, sz, &pcbData);
    v8 = ValueW < 0;
    if ( ValueW )
    {
      sz[0] = 0;
      if ( ValueW > 0 )
      {
        ValueW = (unsigned __int16)ValueW | 0x80070000;
        v8 = ValueW < 0;
      }
    }
    if ( !v8 )
    {
      if ( CLSIDFromString(sz, &pclsid) < 0 )
        goto LABEL_8;
      ValueW = 0;
    }
    if ( ValueW >= 0 )
      goto LABEL_20;
  }
LABEL_8:
  v9 = this[16];
  pclsid = GUID_NULL;
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(v9, v2) + 1) )
  {
    v10 = (HKEY)*((_QWORD *)g_pfn_DSA_GetItemPtr(this[16], v2) + 1);
    memset_0(sz, 0, 0x4EuLL);
    pcbData = 78;
    v11 = RegGetValueW(v10, 0LL, L"ExplorerCommandHandler", 2u, 0LL, sz, &pcbData);
    v12 = v11 < 0;
    if ( v11 )
    {
      sz[0] = 0;
      if ( v11 > 0 )
      {
        v11 = (unsigned __int16)v11 | 0x80070000;
        v12 = v11 < 0;
      }
    }
    if ( !v12 )
    {
      if ( CLSIDFromString(sz, &pclsid) < 0 )
        return v4;
      v11 = 0;
    }
    if ( v11 >= 0 )
LABEL_20:
      LOBYTE(v4) = CRegistryVerbsContextMenu::_IsValuePresent(
                     (CRegistryVerbsContextMenu *)this,
                     v2,
                     L"CommandStateSync") == 0;
  }
  return v4;
}
