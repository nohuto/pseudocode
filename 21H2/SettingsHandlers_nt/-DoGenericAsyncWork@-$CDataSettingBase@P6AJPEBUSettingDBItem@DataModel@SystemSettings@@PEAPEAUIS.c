/*
 * XREFs of ?DoGenericAsyncWork@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAXXZ @ 0x1800174C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180017298 (-_SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingIte.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::DoGenericAsyncWork(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rdi
  __int64 (****v3)(void); // rax
  __int64 (***v4)(void); // rbx
  __int64 (***v5)(void); // rsi
  __int64 (***v6)(void); // rcx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (RTL_SRWLOCK *)(a1 + 200);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 200));
  v3 = (__int64 (****)(void))(a1 + 192);
  v4 = 0LL;
  if ( &v7 == (char *)(a1 + 192) )
  {
    v5 = 0LL;
  }
  else
  {
    v4 = *v3;
    *v3 = 0LL;
    v5 = v4;
  }
  v6 = *v3;
  if ( *v3 )
  {
    *v3 = 0LL;
    ((void (__fastcall *)(__int64 (***)(void)))(*v6)[2])(v6);
  }
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
  if ( v5 )
  {
    SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_SetValue(
      (_DWORD *)a1,
      v4);
    ((void (__fastcall *)(__int64 (***)(void)))(*v4)[2])(v4);
  }
}
