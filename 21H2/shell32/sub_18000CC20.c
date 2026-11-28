/*
 * XREFs of sub_18000CC20 @ 0x18000CC20
 * Callers:
 *     SHCreateDataObject @ 0x18000CB90 (SHCreateDataObject.c)
 * Callees:
 *     sub_18000CCE0 @ 0x18000CCE0 (sub_18000CCE0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000CC20(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned int v12; // edi

  *a6 = 0LL;
  v10 = sub_180114470(2088LL, &unk_180704D38);
  if ( v10 )
    v11 = sub_18000CCE0(v10, a1, a2, a3, a4);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v12 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a5, a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v12;
}
