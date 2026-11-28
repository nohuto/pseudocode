/*
 * XREFs of ?GetLogoBackground@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAI@Z @ 0x1801F9C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800A5348 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18015D3A4 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        unsigned int *a2)
{
  LONG *v4; // r14
  int v5; // edi
  _RTL_CRITICAL_SECTION *v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+40h] [rbp-10h]
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+30h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+90h] [rbp+40h]

  v4 = (LONG *)((char *)this + 120);
  if ( *((_DWORD *)this + 30) != -1 )
  {
    v5 = 0;
LABEL_17:
    v7 = *v4;
    goto LABEL_18;
  }
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v15 = v6;
  v7 = 0;
  v14 = 0LL;
  v13 = 0LL;
  v8 = *((unsigned int *)this + 10);
  if ( (_DWORD)v8 )
  {
    v5 = *((_DWORD *)this + 11);
    if ( v5 < 0 )
      goto LABEL_10;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)qword_180351010 + 40LL))(
           qword_180351010,
           v8,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v13);
  }
  else
  {
    v5 = -2147024809;
  }
  if ( v5 >= 0 )
  {
    v5 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           (__int64)&v14,
           v13,
           0,
           (__int64)&PKEY_Tile_Background,
           1u);
    if ( v5 >= 0 )
    {
      v11 = PKEY_Tile_Background;
      v12 = 4;
      v5 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v14, &v11, v4);
    }
  }
LABEL_10:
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
  if ( v6 )
    LeaveCriticalSection(v6);
  if ( v5 >= 0 )
    goto LABEL_17;
LABEL_18:
  *a2 = v7;
  return (unsigned int)v5;
}
