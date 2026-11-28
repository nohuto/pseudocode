/*
 * XREFs of sub_1800E6E64 @ 0x1800E6E64
 * Callers:
 *     sub_1800E6D30 @ 0x1800E6D30 (sub_1800E6D30.c)
 *     sub_18054AD80 @ 0x18054AD80 (sub_18054AD80.c)
 *     sub_18054AEF0 @ 0x18054AEF0 (sub_18054AEF0.c)
 *     sub_18054B060 @ 0x18054B060 (sub_18054B060.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800E6FC0 @ 0x1800E6FC0 (sub_1800E6FC0.c)
 *     sub_1800E7008 @ 0x1800E7008 (sub_1800E7008.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 */

__int64 __fastcall sub_1800E6E64(__int64 a1)
{
  __int64 v1; // rsi
  int (__fastcall ***v3)(_QWORD, const IID *, __int64 *); // rcx
  int v4; // edi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1 + 112;
  if ( *(_QWORD *)(a1 + 112) )
    return 0LL;
  v3 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 128);
  v4 = -2147467259;
  if ( v3 && (**v3)(v3, &stru_1806222B0, &v8) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)v8 + 40LL))(v8, &stru_18061F0F8, &punk) >= 0 )
    {
      if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
      {
        v4 = sub_1800E7008(*(_QWORD *)(a1 + 136), ppidl, 0LL, v1);
        if ( v4 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 32) )
            v4 = sub_180551F0C(v1);
          if ( v4 >= 0 )
          {
            sub_1800E6FC0(*(_QWORD *)v1 + 80LL);
            IUnknown_Set((IUnknown **)(*(_QWORD *)v1 + 152LL), *(IUnknown **)(a1 + 120));
          }
        }
        CoTaskMemFree(ppidl);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
