/*
 * XREFs of ?_s_CompareUsersByDateModified@CHomeGroupUserTileHelper@@CAHPEBUIPropertyStore@@0_J@Z @ 0x18053E810
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180017B20 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x180121A70 (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ.c)
 *     ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x18053E1D0 (--$GetAsFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHomeGroupUserTileHelper::_s_CompareUsersByDateModified(__int64 p1, __int64 p2, LPARAM lParam)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  FILETIME FileTime2; // [rsp+28h] [rbp-38h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h]
  PROPERTYKEY v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+88h] [rbp+28h] BYREF

  v9 = -2LL;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v6, p1);
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v11, p2);
  v10 = PKEY_DateModified;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(&v6, (__int128 *)&v10, &FileTime1) >= 0 )
  {
    v10 = PKEY_DateModified;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(
                &v11,
                (__int128 *)&v10,
                &FileTime2) >= 0 )
      v4 = CompareFileTime(&FileTime1, &FileTime2);
    else
      v4 = 1;
  }
  else
  {
    v4 = -1;
  }
  CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&v11);
  CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&v6);
  return v4;
}
