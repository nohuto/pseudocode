/*
 * XREFs of sub_18026F3D0 @ 0x18026F3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180213008 @ 0x180213008 (sub_180213008.c)
 *     sub_18023E838 @ 0x18023E838 (sub_18023E838.c)
 *     sub_180270EDC @ 0x180270EDC (sub_180270EDC.c)
 *     sub_1805336B8 @ 0x1805336B8 (sub_1805336B8.c)
 */

__int64 __fastcall sub_18026F3D0(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 (__fastcall *v8)(void *, LPVOID, _QWORD); // rbx
  unsigned int v9; // eax
  __int64 result; // rax
  __int64 v11; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v16; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v18[520]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 0;
  if ( !(unsigned int)sub_180270EDC(a1, &v14, &v15) )
  {
    v4 = sub_180213008(v14, v15, v5, v6, v11, (LPWSTR *)&v16);
    if ( v4 >= 0 )
    {
      LoadStringW(hInstance, 0x8554u, Buffer, 260);
      v4 = sub_180093F10((char *)v18, 520LL, (const char *)Buffer, v16);
      if ( v4 >= 0 )
      {
        v4 = sub_18023E838(*(char **)(a1 + 32), 0, v7, v18, (WCHAR *)v14, (WCHAR *)v15, (ITEMIDLIST **)&pv);
        if ( v4 >= 0 )
        {
          v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &SID_STopLevelBrowser, &stru_18061E378, &ppvOut);
          if ( v4 >= 0 )
          {
            v8 = *(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL);
            v9 = sub_1805336B8(*(_QWORD *)ppvOut, a2);
            v4 = v8(ppvOut, pv, v9);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          CoTaskMemFree(pv);
        }
      }
      CoTaskMemFree(v16);
    }
    sub_180034C40(&v14);
    sub_180035558(&v15);
  }
  result = (unsigned int)v4;
  *(_DWORD *)(a1 + 24) = 5 - (v4 != 0);
  return result;
}
