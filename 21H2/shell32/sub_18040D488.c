/*
 * XREFs of sub_18040D488 @ 0x18040D488
 * Callers:
 *     sub_18040E3AC @ 0x18040E3AC (sub_18040E3AC.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D7F78 @ 0x1803D7F78 (sub_1803D7F78.c)
 *     sub_18040B934 @ 0x18040B934 (sub_18040B934.c)
 */

__int64 __fastcall sub_18040D488(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *),
        unsigned int a3,
        int a4)
{
  unsigned __int16 v8; // r8
  int v9; // ebx
  __int64 v10; // rcx
  char *v11; // rdi
  unsigned __int16 v12; // r8
  void *v14; // [rsp+20h] [rbp-18h]

  sub_18040B934(a1);
  v9 = 1;
  if ( a3 )
    sub_180013534(
      qword_180703200,
      a3,
      v8,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
      v14,
      (char *)a1 + 8);
  if ( a2 )
  {
    v9 = (**a2)(a2, &stru_18061F1E8, a1);
    if ( v9 < 0
      || (int)sub_1803D7F78((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a1, a1 + 3) < 0
      && (v9 = SHStrDupW(&pszStart, (LPWSTR *)a1 + 3), v9 < 0) )
    {
      sub_18040B934(a1);
      return (unsigned int)v9;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)*a1 + 40LL))(*a1, 2147684353LL, a1 + 2);
    if ( v9 < 0 )
      return 1;
    if ( a4 )
    {
      v10 = *a1;
      v11 = (char *)(a1 + 4);
      v9 = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v10 + 136LL))(v10, &unk_180677730, v11);
      if ( v9 >= 0 )
        return (unsigned int)v9;
      v9 = sub_180013534(
             qword_180703200,
             16823LL,
             v12,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
             v14,
             v11);
    }
    if ( v9 < 0 )
      return 1;
  }
  return (unsigned int)v9;
}
