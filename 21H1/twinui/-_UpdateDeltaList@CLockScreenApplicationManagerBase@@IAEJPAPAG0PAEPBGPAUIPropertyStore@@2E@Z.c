/*
 * XREFs of ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IAEJPAPAG0PAEPBGPAUIPropertyStore@@2E@Z @ 0x103E7536
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IAEJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PAUIPropertyStore@@020@Z @ 0x103E63D0 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IAEJPBGW4LOCK_SCREEN_APPLICATION_CA.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x100B3F59 (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E821F (-GetPackageFullNameFromAppId@@YGJPBGPAPAG@Z.c)
 */

int __thiscall CLockScreenApplicationManagerBase::_UpdateDeltaList(
        CLockScreenApplicationManagerBase *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int8 *a4,
        const unsigned __int16 *a5,
        struct IPropertyStore *a6,
        unsigned __int16 *a7,
        unsigned __int8 a8)
{
  unsigned __int16 *v8; // ebx
  int v9; // esi
  unsigned int v10; // kr00_4
  signed int PackageFullNameFromAppId; // eax
  int v13[5]; // [esp-18h] [ebp-2Ch] BYREF
  unsigned __int16 **v14; // [esp+0h] [ebp-14h]
  unsigned __int16 **v15; // [esp+4h] [ebp-10h]
  unsigned __int16 v16[2]; // [esp+Ch] [ebp-8h] BYREF
  int v17; // [esp+10h] [ebp-4h] BYREF

  v8 = 0;
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  v9 = ParseAppUserModelId(0, a5, v16, v14, v15);
  if ( v9 >= 0 )
  {
    if ( a7 )
    {
      v10 = wcslen(a7);
      PackageFullNameFromAppId = _AllocStringWorker<CTCoAllocPolicy>(a7, v10, v10, a2);
    }
    else
    {
      if ( a6 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v17, a6);
        qmemcpy(v13, PKEY_AppUserModel_PackageFullName, sizeof(v13));
        v9 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               &v17,
               v13[0],
               v13[1],
               v13[2],
               v13[3],
               v13[4],
               a2);
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v17);
        if ( v9 >= 0 )
          goto LABEL_8;
      }
      PackageFullNameFromAppId = GetPackageFullNameFromAppId((const unsigned __int16 *)v14, v15);
    }
    v9 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v8 = *(unsigned __int16 **)v16;
      goto LABEL_10;
    }
LABEL_8:
    *a4 = a8;
    *a3 = *(unsigned __int16 **)v16;
LABEL_10:
    CoTaskMemFree(v8);
  }
  return v9;
}
