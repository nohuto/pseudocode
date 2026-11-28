/*
 * XREFs of ?get_Id@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008A5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800853BC (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::get_Id(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        HSTRING *a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  void *v5; // rcx
  HSTRING v6; // rax
  LPVOID pv[5]; // [rsp+20h] [rbp-28h] BYREF
  HSTRING v9; // [rsp+50h] [rbp+8h] BYREF

  pv[0] = 0LL;
  v3 = *((_QWORD *)this + 27);
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v3 + 48LL))(v3, pv);
  v5 = pv[0];
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v9 = 0LL;
    if ( pv[0] )
    {
      v4 = Windows::Internal::String::_InitializeHelper(&v9, (const WCHAR *)pv[0]);
      v5 = pv[0];
      v6 = v9;
    }
    else
    {
      v4 = -2147467261;
    }
    *a2 = v6;
  }
  if ( v5 )
    CoTaskMemFree(v5);
  return (unsigned int)v4;
}
