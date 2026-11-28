/*
 * XREFs of sub_18058716C @ 0x18058716C
 * Callers:
 *     sub_180586E94 @ 0x180586E94 (sub_180586E94.c)
 * Callees:
 *     LocalFree @ 0x1801157AB (LocalFree.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18058716C(const WCHAR *a1, void *a2, _QWORD *a3)
{
  HRESULT v4; // ebx
  __int64 v5; // rbx
  DWORD LengthSid; // eax
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF
  PSID Sid; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  ppv = a2;
  *a3 = 0LL;
  if ( ConvertStringSidToSidW(a1, &Sid) )
  {
    v4 = CoCreateInstance(&stru_1806799B8, 0LL, 1u, &stru_1806799C8, &ppv);
    if ( v4 >= 0 )
    {
      v5 = *(_QWORD *)ppv;
      LengthSid = GetLengthSid(Sid);
      v4 = (*(__int64 (__fastcall **)(LPVOID, PSID, _QWORD, __int64 *))(v5 + 56))(ppv, Sid, LengthSid, &v10);
      if ( v4 >= 0 )
      {
        v4 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v10)(v10, &unk_1806799D8, a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    LocalFree(Sid);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
