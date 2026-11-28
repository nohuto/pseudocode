/*
 * XREFs of sub_1804554EC @ 0x1804554EC
 * Callers:
 *     sub_180455790 @ 0x180455790 (sub_180455790.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180534B48 @ 0x180534B48 (sub_180534B48.c)
 */

__int64 __fastcall sub_1804554EC(HMENU hMenu, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned int v10; // edi

  v8 = sub_1800B8AC0(0x350uLL);
  v9 = v8;
  if ( v8 )
  {
    sub_180534B48(v8, hMenu, a2);
    v9[105] = a3;
    *v9 = &off_1805CD4F8;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 452));
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v9)(v9, &stru_18061F440, a5);
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  else
  {
    DestroyMenu(hMenu);
    v10 = -2147024882;
    *a5 = 0LL;
  }
  return v10;
}
