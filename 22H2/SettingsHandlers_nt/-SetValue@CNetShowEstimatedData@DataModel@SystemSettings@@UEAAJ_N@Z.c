/*
 * XREFs of ?SetValue@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180091DC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetShowEstimatedData::SetValue(
        SystemSettings::DataModel::CNetShowEstimatedData *this,
        unsigned __int8 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *((_QWORD *)this + 101);
  result = 0LL;
  if ( v4 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, a2);
    if ( (int)result >= 0 )
      *((_BYTE *)this + 210) = a2;
  }
  return result;
}
