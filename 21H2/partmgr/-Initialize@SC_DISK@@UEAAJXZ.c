/*
 * XREFs of ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C0009390
 * Callers:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0007764 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?Initialize@SC_DRIVE@@UEAAJXZ @ 0x1C0011E70 (-Initialize@SC_DRIVE@@UEAAJXZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1C002264C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 * Callees:
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x1C00094C0 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z @ 0x1C000967C (-UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z.c)
 *     Feature_3535167803__private_IsEnabledDeviceUsage @ 0x1C000CA28 (Feature_3535167803__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SC_DISK::Initialize(SC_DISK *this)
{
  __int64 result; // rax
  _QWORD *v3; // rdi
  int IsEnabledDeviceUsage; // eax
  enum _STORAGE_PROPERTY_ID v5; // edx
  unsigned int v6; // ecx
  unsigned int v7; // eax

  result = SC_DEVICE::Initialize(this);
  if ( (int)result >= 0 )
  {
    if ( *((_QWORD *)this + 1) == *(_QWORD *)&GUID_DEVCLASS_SMRDISK.Data1
      && *((_QWORD *)this + 2) == *(_QWORD *)GUID_DEVCLASS_SMRDISK.Data4 )
    {
      *((_DWORD *)this + 48) |= 1u;
    }
    v3 = (_QWORD *)((char *)this + 200);
    result = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, char *, int))(*(_QWORD *)this + 16LL))(
               this,
               475228LL,
               0LL,
               0LL,
               (char *)this + 200,
               8);
    if ( (int)result >= 0 )
    {
      if ( !*v3 )
        return 3221225635LL;
      result = (*(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, char *, int))(*(_QWORD *)this + 16LL))(
                 this,
                 458752LL,
                 0LL,
                 0LL,
                 (char *)this + 208,
                 24);
      if ( (int)result >= 0 )
      {
        if ( !*((_DWORD *)this + 57) )
          return 3221225635LL;
        IsEnabledDeviceUsage = Feature_3535167803__private_IsEnabledDeviceUsage();
        v6 = *((_DWORD *)this + 57);
        if ( IsEnabledDeviceUsage && v6 < 0x200 )
        {
          return 3221225492LL;
        }
        else
        {
          _BitScanReverse(&v7, v6);
          *((_DWORD *)this + 58) = v7;
          *((_QWORD *)this + 30) = *v3 >> *((_DWORD *)this + 58);
          result = SC_DEVICE::UpdateStorageProperty(this, v5);
          if ( (int)result < 0 )
            return 0LL;
        }
      }
    }
  }
  return result;
}
