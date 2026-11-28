/*
 * XREFs of sub_1804AEC98 @ 0x1804AEC98
 * Callers:
 *     sub_1803992D8 @ 0x1803992D8 (sub_1803992D8.c)
 * Callees:
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804AEC98(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebp
  HRESULT v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-28h] BYREF

  v4 = sub_18008B750();
  v5 = -2147467259;
  v6 = sub_1800B8AC0(0x38uLL);
  ppv = v6;
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *v6 = &off_1805EEFB8;
    v6[2] = a1;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 648), 1u);
    v8 = v6[2];
    *((_DWORD *)v6 + 6) = *(_DWORD *)(v8 + 32);
    *((_DWORD *)v6 + 7) = *(_DWORD *)(v8 + 36);
    v6[5] = *(_QWORD *)(v8 + 16);
    v6[6] = *(_QWORD *)(v8 + 24);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CoCreateInstance(&stru_180637AE0, 0LL, 1u, &stru_180660B50, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 8LL, a2);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  if ( !v4 )
    CoUninitialize();
  return (unsigned int)v5;
}
