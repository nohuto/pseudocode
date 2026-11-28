/*
 * XREFs of sub_18014F0D0 @ 0x18014F0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180149FE0 @ 0x180149FE0 (sub_180149FE0.c)
 *     unknown_libname_83 @ 0x18014A760 (unknown_libname_83.c)
 *     unknown_libname_84 @ 0x18014A7B8 (unknown_libname_84.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

__int64 __fastcall sub_18014F0D0(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  int v4; // edx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 result; // rax
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v12[32]; // [rsp+38h] [rbp-20h] BYREF
  int v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = a1 + 16;
  if ( !a1 )
    v3 = 32LL;
  v4 = *(_DWORD *)(*(_QWORD *)v3 + 40LL);
  v5 = a1 + 8;
  if ( !a1 )
    v5 = 24LL;
  if ( v4 != *(_DWORD *)v5 )
  {
    unknown_libname_83((__int64)pExceptionObject);
    throw (winrt::hresult_changed_state *)pExceptionObject;
  }
  v6 = a1 + 24;
  if ( !a1 )
    v6 = 40LL;
  v7 = *(_QWORD *)v6;
  v8 = a1 + 32;
  if ( !a1 )
    v8 = 48LL;
  if ( v7 == *(_QWORD *)v8 )
  {
    unknown_libname_84((__int64)v12);
    throw (winrt::hresult_out_of_bounds *)v12;
  }
  try
  {
    sub_180149FE0(&v14, (unsigned int *)(v7 + 32), v7 + 40);
    v9 = v14;
    v14 = 0LL;
    *a2 = v9;
    sub_180124270(&v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)sub_180204AB8(&v13);
  }
  return result;
}
