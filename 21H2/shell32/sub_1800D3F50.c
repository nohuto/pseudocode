/*
 * XREFs of sub_1800D3F50 @ 0x1800D3F50
 * Callers:
 *     sub_1800D3884 @ 0x1800D3884 (sub_1800D3884.c)
 *     sub_18010F560 @ 0x18010F560 (sub_18010F560.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D3F50(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), _QWORD *a3, bool *a4)
{
  int (__fastcall **v5)(_QWORD, void *, __int64 *); // rax
  bool v9; // al
  unsigned int v10; // edi
  HRESULT v11; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = *a2;
  v16 = 1;
  if ( (*v5)(a2, &unk_1806221D0, &v15) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v16);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v9 = v16 == 3 || v16 > 14 && v16 <= 18;
  if ( a4 )
    *a4 = v9;
  v10 = !v9;
  v11 = IUnknown_QueryService(*(IUnknown **)(a1 + 96), &CLSID_ILayoutModifier, &stru_1806221C0, &ppvOut);
  if ( v11 < 0 )
  {
    v11 = CoCreateInstance(&stru_180637910, 0LL, 1u, &stru_1806221B0, &ppv);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v10);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, void **))ppv)(ppv, &stru_1806221C0, &ppvOut);
  }
  else
  {
    if ( (**(int (__fastcall ***)(void *, const IID *, LPVOID *))ppvOut)(ppvOut, &stru_1806221B0, &ppv) < 0 )
      goto LABEL_12;
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v10);
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_12:
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v11;
}
