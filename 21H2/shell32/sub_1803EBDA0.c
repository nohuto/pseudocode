/*
 * XREFs of sub_1803EBDA0 @ 0x1803EBDA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDF48 @ 0x1803EDF48 (sub_1803EDF48.c)
 */

__int64 __fastcall sub_1803EBDA0(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v6 = sub_1803EDF48(a1 - 72, 0LL);
  *a3 = 0;
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 88))(*(_QWORD *)(a1 + 88), &unk_180662C70, &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
