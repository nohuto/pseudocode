/*
 * XREFs of sub_1802390B0 @ 0x1802390B0
 * Callers:
 *     sub_180233F1C @ 0x180233F1C (sub_180233F1C.c)
 * Callees:
 *     sub_180034DA8 @ 0x180034DA8 (sub_180034DA8.c)
 *     sub_1800351D0 @ 0x1800351D0 (sub_1800351D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802390B0(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v6; // [rsp+38h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = sub_180034DA8(dword_180700768, &v5, (__int64)&unk_180651810, a2);
  if ( v3 == 1 )
  {
    v3 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_180651910, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, void *, IUnknown **))(*(_QWORD *)ppv + 80LL))(ppv, &unk_180651810, &v6);
      if ( v3 >= 0 )
      {
        if ( v5 )
          sub_1800351D0(dword_180700768, v6);
        v3 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD *))v6->lpVtbl->QueryInterface)(v6, &unk_180651810, a2);
        ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v3;
}
