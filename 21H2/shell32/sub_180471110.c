/*
 * XREFs of sub_180471110 @ 0x180471110
 * Callers:
 *     <none>
 * Callees:
 *     sub_180067EC0 @ 0x180067EC0 (sub_180067EC0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804703C8 @ 0x1804703C8 (sub_1804703C8.c)
 */

__int64 __fastcall sub_180471110(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v6; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  HRESULT Service; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  IUnknown *v14; // rcx

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
  if ( v6 )
  {
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_IFolderView.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_IFolderView.Data1 )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_IFolderView.Data4;
    if ( !v12 )
      return (unsigned int)QISearch((void *)(a1 - 32), &stru_1805D2850, a3, a4);
    v13 = *(_QWORD *)&a2->Data1 - 0x44C0BC17E07010ECLL;
    if ( *(_QWORD *)&a2->Data1 == 0x44C0BC17E07010ECLL )
      v13 = *(_QWORD *)a2->Data4 + 0x2361A43638B94F69LL;
    if ( v13 )
    {
      v14 = *(IUnknown **)(a1 + 1864);
      if ( v14 )
      {
        Service = IUnknown_QueryService(v14, a2, a3, a4);
        if ( Service >= 0 )
          return (unsigned int)Service;
      }
      return (unsigned int)IUnknown_QueryService(*(IUnknown **)(a1 + 48), a2, a3, a4);
    }
    else
    {
      return (unsigned int)QISearch((void *)(a1 - 32), &stru_1805D2850, a3, a4);
    }
  }
  v9 = sub_1800B8AC0(0x58uLL);
  if ( v9 )
    v10 = sub_1804703C8(v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    Service = QISearch(v10, &stru_1805B71B0, a3, a4);
    sub_180067EC0((__int64)v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Service;
}
