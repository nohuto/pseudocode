/*
 * XREFs of ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QAEJPAPAUIConnectionPoint@@0PAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x69C80A14
 * Callers:
 *     ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69C7E730 (-Clone@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnec.c)
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69C7F3D0 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumC.c)
 * Callees:
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?copy@?$_CopyInterface@UIConnectionPoint@@@ATL@@SGJPAPAUIConnectionPoint@@0@Z @ 0x69C828BD (-copy@-$_CopyInterface@UIConnectionPoint@@@ATL@@SGJPAPAUIConnectionPoint@@0@Z.c)
 */

int __thiscall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
        _DWORD *this,
        char *a2,
        char *a3,
        int a4,
        int a5)
{
  char *v6; // edi
  HANDLE ProcessHeap; // eax
  char *v8; // eax
  char *v9; // eax
  int *v10; // edi
  int *v11; // ecx
  HANDLE v12; // eax
  int result; // eax
  void *v14; // ecx
  SIZE_T v15; // [esp-4h] [ebp-24h]
  char v16[12]; // [esp+Ch] [ebp-14h] BYREF
  int v17; // [esp+18h] [ebp-8h]
  int v18; // [esp+1Ch] [ebp-4h]

  if ( a5 != 3 )
  {
    this[2] = a2;
    v9 = a3;
    goto LABEL_15;
  }
  v6 = a2;
  v17 = (a3 - a2) >> 2;
  LODWORD(v15) = (unsigned __int64)(unsigned int)v17 >> 30 != 0 ? -1 : 4 * v17;
  ProcessHeap = GetProcessHeap();
  v8 = (char *)HeapAlloc(ProcessHeap, 8u, v15);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
    _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  this[2] = v8;
  this[4] = v8;
  if ( a2 == a3 )
  {
LABEL_7:
    v9 = &v8[4 * v17];
LABEL_15:
    this[3] = v9;
    ATL::AtlComPtrAssign(this + 1, a4);
    this[4] = this[2];
    result = 0;
    this[5] = a5;
    return result;
  }
  while ( 1 )
  {
    v18 = ATL::_CopyInterface<IConnectionPoint>::copy(v8, v6);
    if ( v18 < 0 )
      break;
    this[4] += 4;
    v6 += 4;
    v8 = (char *)this[4];
    if ( v6 == a3 )
    {
      v8 = (char *)this[2];
      goto LABEL_7;
    }
  }
  v10 = (int *)this[2];
  if ( (unsigned int)v10 < this[4] )
  {
    do
    {
      v11 = v10++;
      wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>(v11);
    }
    while ( (unsigned int)v10 < this[4] );
    v10 = (int *)this[2];
  }
  if ( v10 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v10);
  }
  result = v18;
  this[4] = 0;
  this[3] = 0;
  this[2] = 0;
  return result;
}
