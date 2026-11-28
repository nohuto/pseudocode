/*
 * XREFs of sub_18014F1E0 @ 0x18014F1E0
 * Callers:
 *     <none>
 * Callees:
 *     unknown_libname_83 @ 0x18014A760 (unknown_libname_83.c)
 *     _CxxThrowException @ 0x180153C6F (_CxxThrowException.c)
 */

__int64 __fastcall sub_18014F1E0(__int64 a1, bool *a2)
{
  __int64 v3; // rax
  int v4; // r8d
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 *v9; // rdx
  __int64 v10; // [rsp+0h] [rbp-48h] BYREF
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+8h]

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
      v9 = &v10;
      *((_DWORD *)v9 + 20) = *(_DWORD *)sub_180204AB8(v9 + 10);
      return v12;
    }
  }
  v6 = a1 + 32;
  if ( !a1 )
    v6 = 48LL;
  v7 = a1 + 24;
  if ( !a1 )
    v7 = 40LL;
  *a2 = *(_QWORD *)v7 != *(_QWORD *)v6;
  return 0LL;
}
