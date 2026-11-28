/*
 * XREFs of inflateInit3_ @ 0x1800BF834
 * Callers:
 *     ??0InflateStream@@QEAA@XZ @ 0x1800BE444 (--0InflateStream@@QEAA@XZ.c)
 * Callees:
 *     inflateReset @ 0x1800BF940 (inflateReset.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall inflateInit3_(_QWORD *a1)
{
  __int64 (__fastcall *v2)(); // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rdi
  unsigned int v7; // edi

  if ( !a1 )
    return 4294967294LL;
  a1[4] = 0LL;
  v2 = (__int64 (__fastcall *)())a1[6];
  if ( v2 )
  {
    v3 = a1[8];
  }
  else
  {
    a1[8] = 0LL;
    v2 = zcalloc;
    a1[6] = zcalloc;
    v3 = 0LL;
  }
  if ( !a1[7] )
    a1[7] = zcfree;
  v4 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v2)(v3, 1LL, 7144LL);
  v5 = v4;
  if ( !v4 )
    return 4294967292LL;
  *(_DWORD *)(v4 + 7140) = 0;
  a1[5] = v4;
  *(_QWORD *)(v4 + 56) = 0LL;
  v6 = a1[5];
  if ( v6 )
  {
    if ( *(_QWORD *)(v6 + 56) && *(_DWORD *)(v6 + 40) != 15 )
    {
      ((void (__fastcall *)(_QWORD))a1[7])(a1[8]);
      *(_QWORD *)(v6 + 56) = 0LL;
    }
    *(_DWORD *)(v6 + 8) = 0;
    *(_DWORD *)(v6 + 40) = 15;
    v7 = inflateReset(a1);
  }
  else
  {
    v7 = -2;
  }
  if ( v7 )
  {
    ((void (__fastcall *)(_QWORD, __int64))a1[7])(a1[8], v5);
    a1[5] = 0LL;
  }
  return v7;
}
