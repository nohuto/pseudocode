/*
 * XREFs of sub_18033F6E0 @ 0x18033F6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E070 @ 0x18020E070 (sub_18020E070.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18033F6E0(__int64 a1, _QWORD *a2)
{
  LPVOID *v4; // rax
  LPVOID *v5; // rdi
  int v6; // ebx
  IID rclsid; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = (LPVOID *)sub_180114470(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    *v4 = off_1805DF3D0;
    v4[2] = off_1805DF4D0;
    v4[3] = off_1805DF4B0;
    *((_DWORD *)v4 + 8) = 1;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    rclsid = *(IID *)(a1 + 72);
    v6 = CoCreateInstance(&rclsid, 0LL, 3u, &stru_180631D48, v5 + 6);
    if ( v6 >= 0 )
    {
      v6 = sub_18020E070(
             (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v5 + 2,
             0LL,
             *(_QWORD *)(a1 + 88),
             0LL);
      if ( v6 >= 0 )
      {
        sub_1800593E8((_QWORD *)(a1 + 96), 0LL);
        v6 = (*(__int64 (__fastcall **)(LPVOID *, const IID *, __int64))*v5)(v5, &stru_1806230E0, a1 + 96);
        if ( v6 >= 0 )
          v6 = (*(__int64 (__fastcall **)(LPVOID *, const IID *, _QWORD *))*v5)(v5, &stru_1806230E0, a2);
      }
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
    (*((void (__fastcall **)(LPVOID *))*v5 + 2))(v5);
  return (unsigned int)v6;
}
