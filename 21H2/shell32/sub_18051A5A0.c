/*
 * XREFs of sub_18051A5A0 @ 0x18051A5A0
 * Callers:
 *     sub_18051D330 @ 0x18051D330 (sub_18051D330.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051BC80 @ 0x18051BC80 (sub_18051BC80.c)
 */

void __fastcall sub_18051A5A0(__int64 a1, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  unsigned int v6; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-18h] BYREF

  if ( (int)sub_18051BC80(a1, &v6, 0LL) >= 0 )
  {
    v4 = v6;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, LPVOID *, _BYTE *))(**(_QWORD **)(a1 + 344) + 96LL))(
           *(_QWORD *)(a1 + 344),
           v6,
           &pv,
           v8) >= 0 )
    {
      v5 = v4 - 1;
      if ( !a2 )
        v5 = v4 + 2;
      if ( (*(int (__fastcall **)(_QWORD, LPVOID, __int64))(**(_QWORD **)(a1 + 344) + 88LL))(
             *(_QWORD *)(a1 + 344),
             pv,
             v5) >= 0 )
      {
        *(_DWORD *)(a1 + 40) = 1;
        *(_DWORD *)(a1 + 52) = 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
      }
      CoTaskMemFree(pv);
    }
  }
}
