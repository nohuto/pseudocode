/*
 * XREFs of sub_1803CEB60 @ 0x1803CEB60
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049BDCC @ 0x18049BDCC (sub_18049BDCC.c)
 *     sub_18049C3B8 @ 0x18049C3B8 (sub_18049C3B8.c)
 *     sub_18049C4F0 @ 0x18049C4F0 (sub_18049C4F0.c)
 */

__int64 __fastcall sub_1803CEB60(__int64 a1, IUnknown *a2)
{
  HRESULT v4; // ebx
  LPVOID v6; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID dwItem1; // [rsp+58h] [rbp-A8h] BYREF
  int v12; // [rsp+60h] [rbp-A0h]
  _BYTE v13[528]; // [rsp+70h] [rbp-90h] BYREF

  if ( CoCreateInstance(&stru_180620D90, 0LL, 1u, &stru_180620DA0, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, IUnknown *, LPVOID *))(*(_QWORD *)ppv + 24LL))(ppv, a2, &pv) >= 0 )
    {
      if ( CoCreateInstance(&stru_180625CB0, 0LL, 1u, &stru_18065D318, &dwItem1) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)dwItem1 + 80LL))(dwItem1, pv);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)dwItem1 + 16LL))(dwItem1);
      }
      if ( CoCreateInstance(&stru_1806781C8, 0LL, 1u, &stru_18065D308, &v6) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, pv, 0LL, 0LL) >= 0 )
          (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v6 + 104LL))(v6, 1LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST, __int64))(*(_QWORD *)(a1 - 72) + 24LL))(a1 - 72, ppidl, 25LL);
    if ( v4 == -2147023728 )
      v4 = 1;
    CoTaskMemFree(ppidl);
  }
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &unk_180620D70,
         &stru_180620D80,
         &v10) >= 0 )
  {
    if ( (unsigned int)sub_18049C3B8(v10, 0LL, v13, 260LL) )
    {
      v4 = sub_18049C4F0((a1 - 80) & -(__int64)(a1 != 104), v13, 25LL);
      if ( v4 == -2147023728 )
        v4 = 1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( (int)sub_18049BDCC() >= 0 )
  {
    HIWORD(dwItem1) = 0;
    v12 = 0;
    *(_DWORD *)((char *)&dwItem1 + 2) = 14;
    LOWORD(dwItem1) = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  return (unsigned int)v4;
}
