/*
 * XREFs of sub_18059C27C @ 0x18059C27C
 * Callers:
 *     sub_18059CAD0 @ 0x18059CAD0 (sub_18059CAD0.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180293D60 @ 0x180293D60 (sub_180293D60.c)
 *     sub_18059CE6C @ 0x18059CE6C (sub_18059CE6C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18059C27C(__int64 *a1)
{
  unsigned int v2; // edi
  _DWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rbx
  _DWORD *v6; // rcx

  v2 = 0;
  *a1 = 0LL;
  v3 = sub_180114470(0x10uLL);
  v5 = (__int64)v3;
  if ( v3 )
  {
    v3[3] = 1;
    *(_QWORD *)v3 = &off_1805F6598;
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
    *(_QWORD *)v5 = &off_1805CFE28;
    LOBYTE(v4) = 1;
    sub_18059CE6C(&unk_180704668, v4);
    *a1 = 0LL;
    if ( sub_1800981D0(&iid, &iid) || sub_1800981D0(v6, dword_18067B7C0) )
    {
      *a1 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    else
    {
      v2 = -2147467262;
    }
    sub_180293D60(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
