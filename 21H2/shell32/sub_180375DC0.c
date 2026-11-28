/*
 * XREFs of sub_180375DC0 @ 0x180375DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABDEC @ 0x1800ABDEC (sub_1800ABDEC.c)
 *     sub_1800FD778 @ 0x1800FD778 (sub_1800FD778.c)
 *     sub_1800FDF44 @ 0x1800FDF44 (sub_1800FDF44.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803765B8 @ 0x1803765B8 (sub_1803765B8.c)
 */

__int64 __fastcall sub_180375DC0(__int64 *a1, _WORD *a2, unsigned int a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rcx
  _DWORD *v8; // rax
  int v9; // eax
  int v10; // eax
  WCHAR v12[264]; // [rsp+40h] [rbp-248h] BYREF

  *a2 = 0;
  v6 = 1;
  if ( sub_1800ABDEC((__int64)a1) && (*(_BYTE *)(v7[72] + 32LL) & 1) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v7 + 488LL))(v7)
      && (*(unsigned int (__fastcall **)(__int64 *))(*a1 + 528))(a1) )
    {
      return (int)sub_1800FD778(a1[72], a2, a3) >= 0;
    }
  }
  else
  {
    v8 = (_DWORD *)v7[72];
    if ( !v8 || *v8 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD *))(*v7 + 568LL))(v7);
      sub_1803765B8(v10, (_DWORD)a2, a3, 0, 0LL, 0LL, 0LL, 0);
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD *))(*v7 + 568LL))(v7);
      if ( (unsigned int)sub_1803765B8(v9, (unsigned int)v12, 260, 0, 0LL, 0LL, 0LL, 0) )
        sub_1800FDF44(a1[72], v12);
    }
  }
  return v6;
}
