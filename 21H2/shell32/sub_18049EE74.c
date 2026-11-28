/*
 * XREFs of sub_18049EE74 @ 0x18049EE74
 * Callers:
 *     sub_18049FCAC @ 0x18049FCAC (sub_18049FCAC.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18049F0B4 @ 0x18049F0B4 (sub_18049F0B4.c)
 *     sub_18049F218 @ 0x18049F218 (sub_18049F218.c)
 *     sub_18049F2B0 @ 0x18049F2B0 (sub_18049F2B0.c)
 */

__int64 __fastcall sub_18049EE74(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v9; // edi
  _DWORD *v10; // rax
  _DWORD *v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = sub_1800B8AC0(0x58uLL);
  v11 = v10;
  if ( v10 )
  {
    dword_1807026C0 += 2;
    v10[10] = 1;
    v10[11] = 1;
    *(_QWORD *)v10 = &off_1805EE658;
    *((_QWORD *)v10 + 4) = &off_1805EE560;
    *((_QWORD *)v10 + 7) = 0LL;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
    ++dword_180707370;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = sub_18049F2B0(a1);
    if ( v9 >= 0 )
    {
      v9 = sub_18049F0B4(v11, a1);
      if ( v9 >= 0 )
      {
        v9 = sub_18049F218(v11, a2, a3, a4);
        if ( v9 >= 0 )
        {
          *a5 = v11;
          (*(void (__fastcall **)(_DWORD *))(*((_QWORD *)v11 + 4) + 8LL))(v11 + 8);
        }
      }
    }
    (*(void (__fastcall **)(_DWORD *))(*((_QWORD *)v11 + 4) + 16LL))(v11 + 8);
  }
  return (unsigned int)v9;
}
