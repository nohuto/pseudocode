/*
 * XREFs of sub_1801E04B0 @ 0x1801E04B0
 * Callers:
 *     sub_1801DE698 @ 0x1801DE698 (sub_1801DE698.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     HeapFree @ 0x180115888 (HeapFree.c)
 *     FormatMessageW @ 0x1801159F8 (FormatMessageW.c)
 *     SysFreeString @ 0x180115A28 (SysFreeString.c)
 *     GetProcessHeap @ 0x180115AD7 (GetProcessHeap.c)
 *     SysStringLen @ 0x180115D55 (SysStringLen.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0948 @ 0x1801E0948 (sub_1801E0948.c)
 */

__int64 __fastcall sub_1801E04B0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  UINT v5; // eax
  BSTR v6; // rdx
  DWORD v7; // r8d
  DWORD v8; // eax
  void *v9; // rdi
  HANDLE ProcessHeap; // rax
  BSTR pbstr; // [rsp+40h] [rbp-30h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-28h] BYREF
  BSTR v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+58h] [rbp-18h] BYREF
  WCHAR Buffer[4]; // [rsp+60h] [rbp-10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    v15 = 0;
    v14 = 0LL;
    pbstr = 0LL;
    bstrString = 0LL;
    if ( !(*(unsigned int (__fastcall **)(__int64, BSTR *, int *, BSTR *, BSTR *))(*(_QWORD *)v3 + 24LL))(
            v3,
            &v14,
            &v15,
            &pbstr,
            &bstrString)
      && v15 == *(_DWORD *)(a1 + 12) )
    {
      if ( pbstr )
      {
        v5 = SysStringLen(pbstr);
        v6 = pbstr;
      }
      else
      {
        v5 = SysStringLen(v14);
        v6 = v14;
      }
      sub_1801E0948(a2, v6, v5);
      if ( bstrString )
      {
        SysFreeString(bstrString);
        bstrString = 0LL;
      }
      if ( pbstr )
      {
        SysFreeString(pbstr);
        pbstr = 0LL;
      }
      if ( v14 )
        SysFreeString(v14);
      return a2;
    }
    if ( bstrString )
    {
      SysFreeString(bstrString);
      bstrString = 0LL;
    }
    if ( pbstr )
    {
      SysFreeString(pbstr);
      pbstr = 0LL;
    }
    if ( v14 )
      SysFreeString(v14);
  }
  v7 = *(_DWORD *)(a1 + 12);
  *(_QWORD *)Buffer = 0LL;
  v8 = FormatMessageW(0x1300u, 0LL, v7, 0x400u, Buffer, 0, 0LL);
  sub_1801E0948(a2, *(_QWORD *)Buffer, v8);
  v9 = *(void **)Buffer;
  if ( *(_QWORD *)Buffer )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v9);
  }
  return a2;
}
