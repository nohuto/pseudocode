/*
 * XREFs of sub_1803E9A14 @ 0x1803E9A14
 * Callers:
 *     sub_1803E92E4 @ 0x1803E92E4 (sub_1803E92E4.c)
 * Callees:
 *     sub_18005B67C @ 0x18005B67C (sub_18005B67C.c)
 *     sub_1800EDBD8 @ 0x1800EDBD8 (sub_1800EDBD8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E9A14(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // ebx
  int v11; // esi
  __int64 result; // rax
  IUnknown *punk; // [rsp+38h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0;
  v11 = 0;
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 24LL))(a2, 1LL, &pv) )
  {
    if ( (*(int (__fastcall **)(__int64, LPVOID, _QWORD, IID *, IUnknown **))(*(_QWORD *)a3 + 40LL))(
           a3,
           pv,
           0LL,
           &stru_18061F7A8,
           &punk) >= 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, _QWORD *))punk->lpVtbl[2].QueryInterface)(punk, v16) >= 0
        && (unsigned int)sub_1800EDBD8(v16) )
      {
        IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
        sub_18005B67C(punk, a4);
        ((void (__fastcall *)(IUnknown *, __int64, _QWORD, _BYTE *))punk->lpVtbl[2].AddRef)(punk, a4, 0LL, v15);
        IUnknown_SetSite(punk, 0LL);
        if ( (v15[0] & 2) == 0 )
          ++v6;
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ++v11;
    CoTaskMemFree(pv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
  result = 0LL;
  *a5 = v6;
  *a6 = v11;
  return result;
}
