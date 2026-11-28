/*
 * XREFs of sub_18035CBB0 @ 0x18035CBB0
 * Callers:
 *     sub_18035CD80 @ 0x18035CD80 (sub_18035CD80.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035CBB0(__int64 a1, int *a2)
{
  HRESULT v4; // edi
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-30h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-28h] BYREF

  v4 = CoCreateInstance(&stru_180678008, 0LL, 1u, &stru_18065DE08, &ppv);
  v5 = 0;
  *a2 = 0;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &v7);
    if ( v4 >= 0 )
    {
      bstrString = 0LL;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v7 + 40LL))(v7, &bstrString) >= 0
        && bstrString
        && *bstrString )
      {
        *a2 = 1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      SysFreeString(bstrString);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    v5 = *a2;
  }
  *(_DWORD *)(a1 + 16) = v5;
  return (unsigned int)v4;
}
