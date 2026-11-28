/*
 * XREFs of sub_1804222DC @ 0x1804222DC
 * Callers:
 *     sub_180422B10 @ 0x180422B10 (sub_180422B10.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804225F4 @ 0x1804225F4 (sub_1804225F4.c)
 */

__int64 __fastcall sub_1804222DC(__int64 *a1)
{
  LPVOID v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  _DWORD *v6; // rcx

  *a1 = 0LL;
  v2 = sub_180114470(0x20uLL);
  if ( v2 )
  {
    v4 = sub_1804225F4(v2);
    *a1 = 0LL;
    v5 = v4;
    if ( sub_1800981D0(dword_18062B3C0, &iid) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v3 = 0;
    }
    else if ( sub_1800981D0(v6, v6) )
    {
      *a1 = v5;
      v3 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    else
    {
      v3 = -2147467262;
    }
    if ( v5 )
      sub_18005FD40(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
