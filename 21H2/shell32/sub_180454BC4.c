/*
 * XREFs of sub_180454BC4 @ 0x180454BC4
 * Callers:
 *     sub_1800C4540 @ 0x1800C4540 (sub_1800C4540.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180454BC4(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  int v10; // r14d
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v15[2]; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0;
  v10 = 1;
  if ( a4 )
  {
    while ( v4 >= 0 )
    {
      if ( v10 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, IUnknown **))(*(_QWORD *)a3 + 32LL))(
               a3,
               v5,
               &unk_180650890,
               &punk);
        if ( v4 >= 0 )
        {
          IUnknown_SetSite(punk, *(IUnknown **)(a1 + 8));
          v4 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].AddRef)(punk, v15);
          if ( v4 >= 0 )
          {
            v4 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].Release)(punk, &pv);
            if ( v4 >= 0 )
            {
              v4 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].QueryInterface)(punk, &v14);
              if ( v4 >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID, LPVOID, int, IUnknown *))(*(_QWORD *)a2 + 72LL))(
                       a2,
                       v5,
                       v15[0],
                       pv,
                       v14,
                       punk) < 0 )
                  v10 = 0;
                else
                  punk = 0LL;
              }
              CoTaskMemFree(pv);
            }
            CoTaskMemFree(v15[0]);
          }
          sub_180034C40((__int64 *)&punk);
        }
        if ( ++v5 < a4 )
          continue;
      }
      if ( v4 < 0 )
        break;
      goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 56LL))(a2, (a1 + 48) & -(__int64)(a1 != 0));
  }
  if ( (qword_180705B40 & 0x80u) != 0LL )
    sub_180085790(a1, &stru_18064B520, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  return (unsigned int)v4;
}
