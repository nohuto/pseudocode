/*
 * XREFs of ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x1804F42AC
 * Callers:
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804EDB8C (--1CShellFolderViewOC@@IEAA@XZ.c)
 *     ?Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z @ 0x1804EDE1C (-Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z.c)
 *     ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x1804F01D0 (-EnumConnections@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_.c)
 * Callees:
 *     <none>
 */

struct IUnknown **__fastcall ATL::CComDynamicUnkArray::end(ATL::CComDynamicUnkArray *this)
{
  __int64 v1; // rax

  v1 = 8LL * *((int *)this + 2);
  if ( *((int *)this + 2) >= 2 )
    this = *(ATL::CComDynamicUnkArray **)this;
  return (struct IUnknown **)((char *)this + v1);
}
