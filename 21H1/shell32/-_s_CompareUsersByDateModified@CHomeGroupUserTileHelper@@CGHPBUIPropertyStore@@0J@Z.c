/*
 * XREFs of ?_s_CompareUsersByDateModified@CHomeGroupUserTileHelper@@CGHPBUIPropertyStore@@0J@Z @ 0x69CBE010
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAE@XZ @ 0x6996F1FE (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x69A3ACA2 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAU_FILETIME@@@Z @ 0x69CBDA34 (--$GetAsFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprope.c)
 */

LONG __stdcall CHomeGroupUserTileHelper::_s_CompareUsersByDateModified(
        struct IPropertyStore *p1,
        struct IPropertyStore *p2,
        LPARAM lParam)
{
  LONG v3; // esi
  int v5[5]; // [esp-18h] [ebp-4Ch] BYREF
  FILETIME FileTime1; // [esp+10h] [ebp-24h] BYREF
  FILETIME FileTime2; // [esp+18h] [ebp-1Ch] BYREF
  int v8; // [esp+20h] [ebp-14h] BYREF
  _DWORD v9[3]; // [esp+24h] [ebp-10h] BYREF
  int v10; // [esp+30h] [ebp-4h]

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v8, p1);
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v9, p2);
  qmemcpy(v5, &PKEY_DateModified, sizeof(v5));
  if ( CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(
         &v8,
         v5[0],
         v5[1],
         v5[2],
         v5[3],
         v5[4],
         &FileTime1) >= 0 )
  {
    qmemcpy(v5, &PKEY_DateModified, sizeof(v5));
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(
           v9,
           v5[0],
           v5[1],
           v5[2],
           v5[3],
           v5[4],
           &FileTime2) >= 0 )
      v3 = CompareFileTime(&FileTime1, &FileTime2);
    else
      v3 = 1;
  }
  else
  {
    v3 = -1;
  }
  v10 = 0;
  CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(v9);
  v10 = 1;
  CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&v8);
  return v3;
}
