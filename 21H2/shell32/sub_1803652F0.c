/*
 * XREFs of sub_1803652F0 @ 0x1803652F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053AFD8 @ 0x18053AFD8 (sub_18053AFD8.c)
 */

__int64 __fastcall sub_1803652F0(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  HRESULT v6; // ebx
  __int64 v7; // rax
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  v7 = 0x49E9124898D65ABFLL - *a2;
  if ( *a2 == 0x49E9124898D65ABFLL )
    v7 = 0x996ED442F710FF8DuLL - a2[1];
  if ( !v7 )
  {
    v6 = PSCreateMemoryPropertyStore(&stru_18061F1D8, &ppv);
    if ( v6 >= 0 )
    {
      v6 = sub_18053AFD8(ppv, &unk_180678128, 0LL);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a3, a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
