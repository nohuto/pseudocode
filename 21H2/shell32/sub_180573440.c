/*
 * XREFs of sub_180573440 @ 0x180573440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18056E750 @ 0x18056E750 (sub_18056E750.c)
 */

__int64 __fastcall sub_180573440(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rax
  HRESULT v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, HWND, __int64, __int64 *, const IID *, _QWORD, __int64 *); // rbx
  HWND v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 416);
  v15 = a3;
  v6 = IUnknown_QueryService(
         (IUnknown *)(-(__int64)(v3 != 0) & (v3 + 40)),
         &SID_SMenuBandContextMenuModifier,
         &stru_18066CC10,
         &ppvOut);
  if ( !v6 )
  {
    v6 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppvOut)(ppvOut, &stru_180618C18, &v14);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 216);
      v12 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, HWND, __int64, __int64 *, const IID *, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL);
      v9 = sub_18056E750(a1);
      v6 = v8(v7, v9, 1LL, &v15, &stru_180620D60, 0LL, &v12);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, 0LL, v12, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *a2, &v12);
        if ( v6 >= 0 )
        {
          v10 = *a2;
          *a2 = v12;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v6;
}
