/*
 * XREFs of sub_18056CD2C @ 0x18056CD2C
 * Callers:
 *     sub_180569CCC @ 0x180569CCC (sub_180569CCC.c)
 *     sub_180573840 @ 0x180573840 (sub_180573840.c)
 *     sub_1805755A0 @ 0x1805755A0 (sub_1805755A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18056CD2C(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  LPVOID *ppv; // rax
  HRESULT Instance; // ebx
  LPVOID v7; // rcx
  HRESULT v8; // eax
  LPVOID v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  v10 = 0LL;
  ppv = (LPVOID *)(v2 + 312);
  Instance = -2147467259;
  if ( *ppv )
  {
    (*(void (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)*ppv + 48LL))(*ppv, &v11);
    if ( v11 )
    {
      Instance = (**(__int64 (__fastcall ***)(__int64, const IID *, LPVOID *))v11)(v11, &stru_180636C98, &v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    Instance = CoCreateInstance(&stru_180637C30, 0LL, 1u, &stru_1806328A0, ppv);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(
        *(IUnknown **)(*(_QWORD *)(a1 + 40) + 312LL),
        (IUnknown *)((*(_QWORD *)(a1 + 40) + 40LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 40) >> 64)));
      Instance = CoCreateInstance(&stru_180636DA8, 0LL, 1u, &stru_180636C98, &v10);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)(*(_QWORD *)(a1 + 40) + 312LL) + 40LL))(
                     *(_QWORD *)(*(_QWORD *)(a1 + 40) + 312LL),
                     v10);
    }
  }
  v7 = v10;
  if ( v10 )
  {
    if ( Instance >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v10 + 24LL))(v10, a2);
      v7 = v10;
      Instance = v8;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Instance;
}
