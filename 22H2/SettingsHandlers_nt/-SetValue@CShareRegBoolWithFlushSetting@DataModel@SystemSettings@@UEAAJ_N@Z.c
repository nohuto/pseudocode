/*
 * XREFs of ?SetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800AA790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::SetValue(
        SystemSettings::DataModel::CShareRegBoolWithFlushSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  LSTATUS v4; // eax
  signed int v5; // ebx
  int pvData; // [rsp+30h] [rbp-28h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-20h] BYREF
  int v9; // [rsp+3Ah] [rbp-1Eh]
  int v10; // [rsp+3Eh] [rbp-1Ah]
  __int16 v11; // [rsp+42h] [rbp-16h]

  v2 = *((_QWORD *)this + 11);
  v3 = a2;
  pvData = a2;
  v4 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &pvData, 4u);
  v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    v5 = v4;
  if ( v5 >= 0 )
  {
    v11 = 0;
    dwItem1 = 10;
    v9 = 17;
    v10 = 4;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    WinSqmSetDWORD(0LL, 9181LL, v3);
  }
  return (unsigned int)v5;
}
