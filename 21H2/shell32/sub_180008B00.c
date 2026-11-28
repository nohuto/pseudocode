/*
 * XREFs of sub_180008B00 @ 0x180008B00
 * Callers:
 *     sub_180008A70 @ 0x180008A70 (sub_180008A70.c)
 * Callees:
 *     sub_180008BC8 @ 0x180008BC8 (sub_180008BC8.c)
 *     sub_180009C50 @ 0x180009C50 (sub_180009C50.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_180008B00()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  int v2; // edi

  qword_180703A08 = 0LL;
  v0 = sub_180114470(184LL, &unk_180704D38);
  if ( v0 )
  {
    v1 = sub_180009C50(v0);
    v2 = sub_180008BC8(v1);
    if ( v2 >= 0 )
    {
      if ( v1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
      qword_180703A08 = v1;
      v2 = 0;
    }
    if ( v1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v2;
}
