/*
 * XREFs of sub_1803B6718 @ 0x1803B6718
 * Callers:
 *     sub_1804460D0 @ 0x1804460D0 (sub_1804460D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B6718(__int64 a1)
{
  HRESULT Instance; // ebx
  IUnknown *pProxy; // [rsp+40h] [rbp-28h] BYREF
  DWORD dwAuthnLevel[2]; // [rsp+48h] [rbp-20h] BYREF

  Instance = CoCreateInstance(&stru_180625D70, 0LL, 1u, &stru_180661480, (LPVOID *)dwAuthnLevel);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, void *, IUnknown **))(**(_QWORD **)dwAuthnLevel + 48LL))(
                 *(_QWORD *)dwAuthnLevel,
                 &unk_180661440,
                 &pProxy);
    if ( Instance >= 0 )
    {
      Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))pProxy->lpVtbl[4].QueryInterface)(pProxy, a1);
      ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)dwAuthnLevel + 16LL))(*(_QWORD *)dwAuthnLevel);
  }
  return (unsigned int)Instance;
}
