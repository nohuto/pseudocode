/*
 * XREFs of sub_180542004 @ 0x180542004
 * Callers:
 *     sub_180541B58 @ 0x180541B58 (sub_180541B58.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180541838 @ 0x180541838 (sub_180541838.c)
 */

__int64 __fastcall sub_180542004(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  LPBC v5; // rcx
  LPVOID pv; // [rsp+50h] [rbp+20h] BYREF
  LPBC v8; // [rsp+60h] [rbp+30h] BYREF

  v4 = -2147467259;
  if ( a1[2] )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, LPVOID *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &unk_1806774D0,
           &stru_1806348A8,
           &pv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)a1[2] + 48LL))(a1[2], pv);
      if ( v4 >= 0 )
      {
        a1[3] = pv;
        return (unsigned int)v4;
      }
      v5 = (LPBC)pv;
LABEL_18:
      ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
    }
  }
  else if ( *a1 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147647488LL, &pv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64))(*(_QWORD *)*a1 + 40LL))(*a1, pv, 65570LL);
      if ( v4 < 0 )
        CoTaskMemFree(pv);
      else
        a1[1] = pv;
    }
  }
  else if ( a1[4] )
  {
    v4 = sub_180541838((__int64)a1, a2, &v8);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, LPVOID *))(*(_QWORD *)a2 + 24LL))(
             a2,
             v8,
             &unk_1806220B8,
             &stru_1806221A0,
             &pv);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)a1[4] + 40LL))(a1[4], pv);
        if ( v4 < 0 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        else
          a1[5] = pv;
      }
      v5 = v8;
      goto LABEL_18;
    }
  }
  return (unsigned int)v4;
}
