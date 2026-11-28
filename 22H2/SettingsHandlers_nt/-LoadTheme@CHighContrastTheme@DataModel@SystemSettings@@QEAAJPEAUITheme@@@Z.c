/*
 * XREFs of ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x18005CA10
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18005EC80 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18005F8B0 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     swscanf_s @ 0x180226CE0 (swscanf_s.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::LoadTheme(RTL_SRWLOCK *this, struct ITheme *a2)
{
  struct ITheme *v2; // r15
  int v4; // r13d
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // rdi
  int Ptr; // r14d
  int *v8; // r12
  unsigned __int64 i; // r14
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // al
  unsigned __int8 v12; // r8
  int v13; // ecx
  wchar_t *Buffer; // [rsp+38h] [rbp-10h] BYREF
  RTL_SRWLOCK *v16; // [rsp+90h] [rbp+48h] BYREF
  struct ITheme *v17; // [rsp+98h] [rbp+50h]
  int v18; // [rsp+A0h] [rbp+58h] BYREF
  int v19; // [rsp+A8h] [rbp+60h] BYREF

  v17 = a2;
  v2 = a2;
  v4 = 0;
  v5 = this + 44;
  AcquireSRWLockExclusive(this + 44);
  v6 = v5;
  Ptr = (int)this[43].Ptr;
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
    v6 = 0LL;
  }
  if ( Ptr != 2 )
  {
    v8 = (int *)&this[35];
    for ( i = 0LL; i < 16; i += 2LL )
    {
      v4 = (*(__int64 (__fastcall **)(struct ITheme *, wchar_t *, wchar_t **))(*(_QWORD *)v2 + 488LL))(
             v2,
             (&off_180271040)[i],
             &Buffer);
      if ( v4 >= 0 )
      {
        AcquireSRWLockExclusive(v5);
        if ( swscanf_s(Buffer, L"%d %d %d", &v18, &v19, &v16) == 3 )
        {
          v12 = (unsigned __int8)v16;
          v10 = v18;
          v11 = v19;
        }
        else
        {
          v10 = 0;
          v18 = 0;
          v11 = 0;
          v19 = 0;
          v12 = 0;
          LODWORD(v16) = 0;
        }
        v13 = v10 | (v12 << 16) | (v11 << 8);
        v8[1] = v13;
        *v8 = v13;
        if ( v5 )
          ReleaseSRWLockExclusive(v5);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const WCHAR *)(&off_180271040)[i]);
        v2 = v17;
      }
      v8 += 2;
    }
    AcquireSRWLockExclusive(v5);
    v16 = v5;
    LODWORD(this[43].Ptr) = 2;
    if ( v5 )
    {
      ReleaseSRWLockExclusive(v5);
      v16 = 0LL;
    }
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 21))(this, 0LL);
  }
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  return (unsigned int)v4;
}
