/*
 * XREFs of sub_1803F7E90 @ 0x1803F7E90
 * Callers:
 *     sub_1803F6FC0 @ 0x1803F6FC0 (sub_1803F6FC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F413C @ 0x1803F413C (sub_1803F413C.c)
 *     sub_1803F794C @ 0x1803F794C (sub_1803F794C.c)
 *     sub_1803F84E8 @ 0x1803F84E8 (sub_1803F84E8.c)
 *     sub_1803F8AE8 @ 0x1803F8AE8 (sub_1803F8AE8.c)
 */

__int64 __fastcall sub_1803F7E90(__int64 a1, int a2)
{
  unsigned int v2; // edi
  int v4; // edx
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v10 = 0LL;
  v4 = a2 - 1;
  if ( !v4 )
  {
    v8 = *(_QWORD *)(a1 + 472);
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v8 + 40LL))(v8, &v10);
      if ( v10 >= 0x3E8 && !*(_DWORD *)(*(_QWORD *)(a1 + 256) + 120LL) )
      {
        KillTimer(*(HWND *)(a1 + 280), 1uLL);
        sub_1803F794C(a1);
      }
    }
    return 1;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( *(_DWORD *)(a1 + 384) && !*(_DWORD *)(*(_QWORD *)(a1 + 256) + 136LL) )
    {
      sub_1803F84E8(a1, 0LL);
      v6 = *(_QWORD *)(a1 + 472);
      if ( v6 )
        (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v10);
      v7 = *(_QWORD *)(a1 + 552);
      if ( !v7 )
      {
        *(_QWORD *)(a1 + 552) = v10;
        return 1;
      }
      if ( v10 - v7 < 0x3E8 )
        return 1;
    }
    KillTimer(*(HWND *)(a1 + 280), 2uLL);
    sub_1803F413C(a1);
    return 1;
  }
  if ( v5 == 1 )
  {
    KillTimer(*(HWND *)(a1 + 280), 3uLL);
    sub_1803F8AE8(a1, 1LL);
  }
  return v2;
}
