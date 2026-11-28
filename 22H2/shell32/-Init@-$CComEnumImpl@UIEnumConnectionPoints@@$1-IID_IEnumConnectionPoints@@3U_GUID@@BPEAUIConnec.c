/*
 * XREFs of ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QEAAJPEAPEAUIConnectionPoint@@0PEAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x1804F1AB4
 * Callers:
 *     ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804EEEF8 (-Clone@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConne.c)
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804EFF50 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEn.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     ?copy@?$_CopyInterface@UIConnectionPoint@@@ATL@@SAJPEAPEAUIConnectionPoint@@0@Z @ 0x1804F427C (-copy@-$_CopyInterface@UIConnectionPoint@@@ATL@@SAJPEAPEAUIConnectionPoint@@0@Z.c)
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
        __int64 a1,
        char *a2,
        char *a3,
        struct IUnknown *a4,
        int a5)
{
  char *v6; // rsi
  char *v7; // rdi
  __int64 v9; // rbp
  char *v10; // rax
  __int64 result; // rax
  int v12; // r15d
  __int64 *v13; // rdi
  __int64 *v14; // rcx

  v6 = a3;
  v7 = a2;
  if ( a5 != 3 )
  {
    *(_QWORD *)(a1 + 16) = a2;
    goto LABEL_14;
  }
  v9 = (a3 - a2) >> 3;
  v10 = (char *)operator new(saturated_mul((unsigned int)v9, 8uLL));
  *(_QWORD *)(a1 + 16) = v10;
  *(_QWORD *)(a1 + 32) = v10;
  if ( !v10 )
    return 2147942414LL;
  if ( v7 == v6 )
  {
LABEL_8:
    v6 = &v10[8 * v9];
LABEL_14:
    *(_QWORD *)(a1 + 24) = v6;
    ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 8), a4);
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 16);
    result = 0LL;
    *(_DWORD *)(a1 + 40) = a5;
    return result;
  }
  while ( 1 )
  {
    v12 = ATL::_CopyInterface<IConnectionPoint>::copy(v10, v7);
    if ( v12 < 0 )
      break;
    *(_QWORD *)(a1 + 32) += 8LL;
    v7 += 8;
    v10 = *(char **)(a1 + 32);
    if ( v7 == v6 )
    {
      v10 = *(char **)(a1 + 16);
      goto LABEL_8;
    }
  }
  v13 = *(__int64 **)(a1 + 16);
  if ( (unsigned __int64)v13 < *(_QWORD *)(a1 + 32) )
  {
    do
    {
      v14 = v13++;
      wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>(v14);
    }
    while ( (unsigned __int64)v13 < *(_QWORD *)(a1 + 32) );
    v13 = *(__int64 **)(a1 + 16);
  }
  CZeroInitNew::operator delete(v13);
  *(_QWORD *)(a1 + 32) = 0LL;
  result = (unsigned int)v12;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
