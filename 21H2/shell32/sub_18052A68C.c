/*
 * XREFs of sub_18052A68C @ 0x18052A68C
 * Callers:
 *     sub_180524E00 @ 0x180524E00 (sub_180524E00.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18052A538 @ 0x18052A538 (sub_18052A538.c)
 *     sub_18052AEBC @ 0x18052AEBC (sub_18052AEBC.c)
 *     sub_180543C18 @ 0x180543C18 (sub_180543C18.c)
 *     sub_180543DB8 @ 0x180543DB8 (sub_180543DB8.c)
 */

__int64 __fastcall sub_18052A68C(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  void *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // ebx

  v13 = sub_180114470(0xD0uLL);
  v14 = (__int64)v13;
  if ( v13 )
  {
    memset(v13, 0, 0xD0uLL);
    v15 = sub_18052A538(v14);
  }
  else
  {
    v15 = 0LL;
  }
  if ( v15 )
  {
    v16 = sub_18052AEBC(v15, a2, a4, a3, a6, a5, a7);
    if ( v16 >= 0 )
    {
      v16 = sub_180543C18(v15 + 136, a1);
      if ( v16 >= 0 )
      {
        v16 = sub_180543DB8(v15 + 136);
        if ( v16 >= 0 )
          v16 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v15)(v15, a8, a9);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
