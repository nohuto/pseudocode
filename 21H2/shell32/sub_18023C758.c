/*
 * XREFs of sub_18023C758 @ 0x18023C758
 * Callers:
 *     sub_18023C9B8 @ 0x18023C9B8 (sub_18023C9B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023524C @ 0x18023524C (sub_18023524C.c)
 *     sub_180236FC0 @ 0x180236FC0 (sub_180236FC0.c)
 */

__int64 __fastcall sub_18023C758(__int64 *a1, void **a2)
{
  __int64 v3; // rax
  int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx
  STGMEDIUM v8; // [rsp+20h] [rbp-48h] BYREF
  __int16 v9; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+4Ch] [rbp-1Ch]
  int v13; // [rsp+50h] [rbp-18h]

  *a2 = 0LL;
  memset(&v8, 0, sizeof(v8));
  v9 = 15;
  v10 = 0LL;
  v3 = *a1;
  v12 = -1;
  v11 = 1;
  v13 = 1;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v3 + 24))(a1, &v9, &v8);
  if ( v4 >= 0 )
  {
    v4 = -2147024882;
    v5 = sub_180114470(0x20uLL);
    v6 = v5;
    if ( v5 )
    {
      v5[2] = 0LL;
      v5[3] = 0LL;
      *v5 = &off_1805C96D0;
      *((_DWORD *)v5 + 2) = 1;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v4 = sub_18023524C((__int64)v6, v8.hBitmap);
      if ( v4 >= 0 )
        v4 = QISearch(v6, &stru_1805D0310, &stru_180634A48, a2);
      sub_180236FC0(v6);
    }
    ReleaseStgMedium(&v8);
  }
  return (unsigned int)v4;
}
