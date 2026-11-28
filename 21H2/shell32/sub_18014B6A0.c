/*
 * XREFs of sub_18014B6A0 @ 0x18014B6A0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     sub_180149B78 @ 0x180149B78 (sub_180149B78.c)
 *     sub_18014A1F8 @ 0x18014A1F8 (sub_18014A1F8.c)
 *     unknown_libname_83 @ 0x18014A760 (unknown_libname_83.c)
 *     sub_18014AA38 @ 0x18014AA38 (sub_18014AA38.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

__int64 __fastcall sub_18014B6A0(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  unsigned int v6; // edi
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // r9d
  __int64 result; // rax
  int v18; // [rsp+20h] [rbp-58h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v20[7]; // [rsp+40h] [rbp-38h] BYREF

  v6 = a2;
  memset(a3, 0, 8LL * a2);
  v8 = a1 + 16;
  if ( !a1 )
    v8 = 32LL;
  v9 = *(_DWORD *)(*(_QWORD *)v8 + 40LL);
  v10 = a1 + 8;
  if ( !a1 )
    v10 = 24LL;
  if ( v9 != *(_DWORD *)v10 )
  {
    unknown_libname_83((__int64)pExceptionObject);
    throw (winrt::hresult_changed_state *)pExceptionObject;
  }
  v11 = a1 + 24;
  if ( !a1 )
    v11 = 40LL;
  v12 = a1 + 32;
  if ( !a1 )
    v12 = 48LL;
  v13 = sub_180149B78(*(_QWORD *)v11, *(_QWORD *)v12);
  if ( v6 >= v13 )
    v6 = v13;
  v14 = *(_QWORD *)v11;
  v20[0] = *(_QWORD *)v11;
  if ( v6 )
  {
    do
      sub_18014AA38(v20);
    while ( v15 - 1 > 0 );
    v14 = v20[0];
  }
  try
  {
    sub_18014A1F8(*(_QWORD *)v11, v14, (__int64 *)a3);
    if ( v6 )
    {
      do
        sub_18014AA38((__int64 *)v11);
      while ( v16 != 1 );
    }
    *a4 = v6;
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)sub_180204AB8(&v18);
  }
  return result;
}
