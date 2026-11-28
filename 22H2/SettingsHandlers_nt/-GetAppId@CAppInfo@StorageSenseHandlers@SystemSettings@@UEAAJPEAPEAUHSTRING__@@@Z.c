/*
 * XREFs of ?GetAppId@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801F9DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800A5348 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800A5E54 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r14
  __int64 v5; // rdx
  int String; // ebx
  __int64 v7; // rdi
  WCHAR *v8; // rsi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  PROPERTYKEY v11; // [rsp+30h] [rbp-40h] BYREF
  PCNZWCH sourceString[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp+40h] BYREF
  __int64 v14; // [rsp+C0h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+C8h] [rbp+58h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v15 = v4;
  v14 = 0LL;
  v13 = 0LL;
  v5 = *((unsigned int *)this + 10);
  if ( (_DWORD)v5 )
  {
    String = *((_DWORD *)this + 11);
    if ( String < 0 )
      goto LABEL_12;
    String = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)qword_180351010 + 40LL))(
               qword_180351010,
               v5,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v13);
  }
  else
  {
    String = -2147024809;
  }
  if ( String >= 0 )
  {
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
               (__int64)&v14,
               v13,
               0,
               (__int64)&PKEY_AppUserModel_ID,
               1u);
    if ( String >= 0 )
    {
      sourceString[0] = 0LL;
      v11 = PKEY_AppUserModel_ID;
      v7 = -1LL;
      sourceString[1] = (PCNZWCH)-1LL;
      sourceString[2] = (PCNZWCH)-1LL;
      String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 &v14,
                 (__int128 *)&v11,
                 (LARGE_INTEGER *)sourceString);
      v8 = (WCHAR *)sourceString[0];
      if ( String >= 0 )
      {
        do
          ++v7;
        while ( sourceString[0][v7] );
        String = WindowsCreateString(sourceString[0], v7, a2);
      }
      if ( v8 )
        CoTaskMemFree(v8);
    }
  }
LABEL_12:
  v9 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v9)[2])(v9);
  }
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    v14 = 0LL;
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return (unsigned int)String;
}
