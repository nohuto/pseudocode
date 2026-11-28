/*
 * XREFs of ?Next@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UAGJKPAPAUIConnectionPoint@@PAK@Z @ 0x69C80EE9
 * Callers:
 *     ?Next@?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@UAGJKPAPAUIConnectionPoint@@PAK@Z @ 0x699A3D60 (-Next@-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionP.c)
 * Callees:
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?copy@?$_CopyInterface@UIConnectionPoint@@@ATL@@SGJPAPAUIConnectionPoint@@0@Z @ 0x69C828BD (-copy@-$_CopyInterface@UIConnectionPoint@@@ATL@@SGJPAPAUIConnectionPoint@@0@Z.c)
 */

int __stdcall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Next(
        _DWORD *a1,
        unsigned int a2,
        int *a3,
        int *a4)
{
  int *v4; // esi
  unsigned int v5; // edi
  int result; // eax
  _DWORD *v7; // ecx
  int v8; // eax
  unsigned int v9; // eax
  BOOL v10; // edx
  int *v11; // eax
  int v12; // edx
  int v13; // ecx
  int *v14; // ecx
  int v15; // [esp+Ch] [ebp-Ch]
  BOOL v16; // [esp+10h] [ebp-8h]
  unsigned int v17; // [esp+14h] [ebp-4h]

  v4 = a3;
  v5 = a2;
  if ( a2 )
  {
    if ( !a3 )
      return -2147467261;
    if ( a2 == 1 )
    {
      v7 = a4;
      goto LABEL_10;
    }
  }
  else if ( !a3 )
  {
    if ( a4 )
    {
      result = 0;
      *a4 = (a1[3] - a1[4]) >> 2;
      return result;
    }
    return -2147467261;
  }
  v7 = a4;
  if ( !a4 )
    return -2147467261;
LABEL_10:
  if ( !a1[2] )
    return -2147467259;
  v8 = a1[3];
  if ( !v8 || !a1[4] )
    return -2147467259;
  v9 = (v8 - a1[4]) >> 2;
  v10 = v9 < a2;
  v16 = v10;
  if ( a2 >= v9 )
    v5 = v9;
  if ( v7 )
    *v7 = v5;
  v11 = a3;
  v17 = (unsigned int)a3;
  if ( !v5 )
    return v10;
  v12 = a1[4];
  while ( 1 )
  {
    --v5;
    v13 = ATL::_CopyInterface<IConnectionPoint>::copy(v11, v12);
    v15 = v13;
    if ( v13 < 0 )
      break;
    a1[4] += 4;
    v11 = (int *)(v17 + 4);
    v12 = a1[4];
    v17 += 4;
    if ( !v5 )
      return v16;
  }
  if ( (unsigned int)a3 < v17 )
  {
    do
    {
      v14 = v4++;
      wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>(v14);
    }
    while ( (unsigned int)v4 < v17 );
    v13 = v15;
  }
  if ( a4 )
    *a4 = 0;
  return v13;
}
