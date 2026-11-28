/*
 * XREFs of ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x69C7E730
 * Callers:
 *     ?Clone@?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@UAGJPAPAUIEnumConnectionPoints@@@Z @ 0x699A3D20 (-Clone@-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnection.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z @ 0x699593C0 (-_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ??_G?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@QAEPAXI@Z @ 0x69C7D816 (--_G-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPAU.c)
 *     ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@SGJPAPAV12@@Z @ 0x69C7EE1F (-CreateInstance@-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3.c)
 *     ?Init@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@QAEJPAPAUIConnectionPoint@@0PAUIUnknown@@W4CComEnumFlags@2@@Z @ 0x69C80A14 (-Init@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPAUIConnect.c)
 */

int __userpurge ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Clone@<eax>(
        int a1@<ebx>,
        int *a2,
        void **a3)
{
  int Instance; // esi
  int v4; // eax
  int *v5; // eax
  int *v6; // eax
  char *v7; // ebx
  _DWORD *v8; // ecx
  void **v9; // edi
  int v10; // edx
  int v11; // esi
  int *v12; // eax
  int (__stdcall *v13)(char *, struct _GUID *, void **, _DWORD *); // esi
  int v14; // eax
  bool v15; // sf
  char *v17; // edi
  _DWORD *v18; // [esp-Ch] [ebp-24h]
  int *v19; // [esp+4h] [ebp-14h] BYREF
  int v20; // [esp+8h] [ebp-10h] BYREF
  void *lpMem; // [esp+Ch] [ebp-Ch]
  int v22; // [esp+10h] [ebp-8h]
  int v23; // [esp+14h] [ebp-4h]

  Instance = -2147467261;
  if ( !a3 )
    return Instance;
  *a3 = 0;
  Instance = ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::CreateInstance(a1);
  if ( Instance < 0 )
    return Instance;
  if ( (a2[5] & 1) != 0 )
  {
    v4 = *a2;
    v19 = a2;
    (*(void (__thiscall **)(_DWORD, int *))(v4 + 4))(*(_DWORD *)(v4 + 4), a2);
    v5 = a2;
    v22 = 1;
    v23 = 0;
  }
  else
  {
    v6 = ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v20, a2 + 1);
    v22 = 0;
    v23 = 2;
    v5 = (int *)*v6;
  }
  v7 = (char *)lpMem;
  Instance = ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Init(
               lpMem,
               a2[2],
               a2[3],
               v5,
               0);
  if ( v23 )
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v20);
  if ( v22 )
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v19);
  if ( Instance < 0 )
    goto LABEL_34;
  v9 = a3;
  *((_DWORD *)v7 + 4) = a2[4];
  *a3 = 0;
  v10 = *(_DWORD *)&IID_IEnumConnectionPoints.Data4[4];
  v11 = *(_DWORD *)IID_IEnumConnectionPoints.Data4;
  if ( !IID_IEnumConnectionPoints.Data1
    && !*(_DWORD *)&IID_IEnumConnectionPoints.Data2
    && *(_DWORD *)IID_IEnumConnectionPoints.Data4 == 192
    && *(_DWORD *)&IID_IEnumConnectionPoints.Data4[4] == 1174405120 )
  {
    (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v7 + 4))(*(_DWORD *)(*(_DWORD *)v7 + 4), v7);
    *a3 = v7;
    return 0;
  }
  v12 = dword_6982A7A0;
  v23 = (int)dword_6982A7A0;
  do
  {
    v8 = (_DWORD *)*(v12 - 2);
    if ( v8 )
    {
      v22 = 0;
      v9 = a3;
      if ( *v8 != IID_IEnumConnectionPoints.Data1 )
        goto LABEL_31;
      v7 = (char *)lpMem;
      if ( v8[1] != *(_DWORD *)&IID_IEnumConnectionPoints.Data2 || v8[2] != v11 || v8[3] != v10 )
        goto LABEL_31;
    }
    else
    {
      v22 = 1;
    }
    v13 = (int (__stdcall *)(char *, struct _GUID *, void **, _DWORD *))*v12;
    if ( *v12 == 1 )
    {
      v17 = &v7[*(v12 - 1)];
      (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v17 + 4))(*(_DWORD *)(*(_DWORD *)v17 + 4), v17);
      *a3 = v17;
      return 0;
    }
    v18 = (_DWORD *)*(v12 - 1);
    if ( v13 == ATL::CComObjectRootBase::_Chain )
      v14 = ATL::CComObjectRootBase::_Chain(v7, &IID_IEnumConnectionPoints, v9, v18);
    else
      v14 = ((int (__thiscall *)(int (__stdcall *)(char *, struct _GUID *, void **, _DWORD *), char *, GUID *, void **, _DWORD *))v13)(
              v13,
              v7,
              &IID_IEnumConnectionPoints,
              v9,
              v18);
    Instance = v14;
    v15 = v14 < 0;
    if ( !v14 )
      goto LABEL_33;
    if ( !v22 && v14 < 0 )
      goto LABEL_34;
    v10 = *(_DWORD *)&IID_IEnumConnectionPoints.Data4[4];
    v11 = *(_DWORD *)IID_IEnumConnectionPoints.Data4;
    v12 = (int *)v23;
LABEL_31:
    v12 += 3;
    v23 = (int)v12;
  }
  while ( *v12 );
  Instance = -2147467262;
  v15 = 1;
LABEL_33:
  if ( !v15 )
    return Instance;
LABEL_34:
  if ( v7 )
    ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`scalar deleting destructor'(
      v7,
      (int)v8);
  return Instance;
}
