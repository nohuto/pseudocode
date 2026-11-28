/*
 * XREFs of sub_18026F590 @ 0x18026F590
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemInKnownFolder @ 0x18008F230 (SHCreateItemInKnownFolder.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020C7A4 @ 0x18020C7A4 (sub_18020C7A4.c)
 *     sub_18023E838 @ 0x18023E838 (sub_18023E838.c)
 *     sub_1805336B8 @ 0x1805336B8 (sub_1805336B8.c)
 */

__int64 __fastcall sub_18026F590(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 (__fastcall *v7)(void *, LPVOID, _QWORD); // rbx
  unsigned int v8; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v11; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v16; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v17; // [rsp+78h] [rbp-88h] BYREF
  WCHAR v18[520]; // [rsp+80h] [rbp-80h] BYREF

  v4 = SHCreateItemInKnownFolder((const KNOWNFOLDERID *const)(a1 + 72), 0, 0LL, &riid, &ppv);
  if ( v4 >= 0 )
  {
    v4 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &v17);
    if ( v4 >= 0 )
    {
      v4 = STORAGE_SHCreateShellItemArrayFromShellItem(ppv, &stru_18061F048, &v14);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64 *))(*(_QWORD *)v17 + 32LL))(
               v17,
               v14,
               &unk_1806508E0,
               &v13);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &v16);
          if ( v4 >= 0 )
          {
            v4 = sub_18020C7A4(hInstance, v5, v13, 0, (char **)&v11);
            if ( v4 >= 0 )
            {
              v4 = sub_180093F10((char *)v18, 520LL, (const char *)v11, v16);
              if ( v4 >= 0 )
              {
                v4 = sub_18023E838(*(char **)(a1 + 32), 0, v6, v18, (WCHAR *)v13, (WCHAR *)v14, (ITEMIDLIST **)&pv);
                if ( v4 >= 0 )
                {
                  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &SID_STopLevelBrowser, &stru_18061E378, &ppvOut);
                  if ( v4 >= 0 )
                  {
                    v7 = *(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL);
                    v8 = sub_1805336B8(*(_QWORD *)ppvOut, a2);
                    v4 = v7(ppvOut, pv, v8);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                  }
                  CoTaskMemFree(pv);
                }
              }
              CoTaskMemFree(v11);
            }
            CoTaskMemFree(v16);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
