/*
 * XREFs of sub_18054EAE0 @ 0x18054EAE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054C1B0 @ 0x18054C1B0 (sub_18054C1B0.c)
 *     sub_18054E84C @ 0x18054E84C (sub_18054E84C.c)
 */

__int64 __fastcall sub_18054EAE0(__int64 a1, void **a2)
{
  signed int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = -2147467259;
  v6 = *(_QWORD *)(a1 + 88);
  if ( v6 )
    v5 = *(_DWORD *)(v6 + 24) != 0 ? 0x80070005 : 0;
  if ( v5 >= 0 )
  {
    v5 = 1;
    if ( (int)sub_18054E84C(a1, (__int64)a2, &v8) >= 0 )
    {
      v5 = sub_18054C1B0(v8, a2);
      if ( v5 >= 0 )
      {
        v7 = *(_QWORD *)(a1 + 88);
        if ( v7 )
          IUnknown_SetSite((IUnknown *)*a2, *(IUnknown **)(v7 + 88));
        else
          v5 = -2147418113;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
