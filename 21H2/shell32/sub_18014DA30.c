/*
 * XREFs of sub_18014DA30 @ 0x18014DA30
 * Callers:
 *     <none>
 * Callees:
 *     unknown_libname_83 @ 0x18014A760 (unknown_libname_83.c)
 *     sub_18014AA38 @ 0x18014AA38 (sub_18014AA38.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

__int64 __fastcall sub_18014DA30(__int64 a1, bool *a2)
{
  bool *v2; // r11
  __int64 v3; // rax
  int v4; // r8d
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // r10
  bool v8; // zf
  _QWORD *v9; // r10
  _QWORD *v10; // r9
  __int64 *v12; // rdx
  __int64 v13; // [rsp+0h] [rbp-48h] BYREF
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+50h] [rbp+8h]

  v2 = a2;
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
    try
    {
      throw (winrt::hresult_changed_state *)pExceptionObject;
    }
    catch ( ... )
    {
      v12 = &v13;
      *((_DWORD *)v12 + 20) = *(_DWORD *)sub_180204AB8(v12 + 10);
      return v15;
    }
  }
  v6 = a1 + 24;
  if ( !a1 )
    v6 = 40LL;
  v7 = a1 + 32;
  if ( !a1 )
    v7 = 48LL;
  v8 = *(_QWORD *)v6 == *(_QWORD *)v7;
  if ( *(_QWORD *)v6 != *(_QWORD *)v7 )
  {
    sub_18014AA38((__int64 *)v6);
    v8 = *v10 == *v9;
  }
  *v2 = !v8;
  return 0LL;
}
