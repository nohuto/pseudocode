/*
 * XREFs of sub_1800CFE18 @ 0x1800CFE18
 * Callers:
 *     sub_180038A50 @ 0x180038A50 (sub_180038A50.c)
 *     sub_1800CFC88 @ 0x1800CFC88 (sub_1800CFC88.c)
 * Callees:
 *     sub_1800675F0 @ 0x1800675F0 (sub_1800675F0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CFE18(__int64 a1, void **a2)
{
  __int64 v3; // rcx
  HRESULT v4; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  if ( a2 )
    *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 840);
  if ( v3 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, void **))(*(_QWORD *)v3 + 24LL))(v3, 67LL, 0LL, a2);
  else
    v4 = -2147467263;
  if ( v4 < 0 )
  {
    if ( a2 )
    {
      v6 = sub_1800B8AC0(0x28uLL);
      v7 = v6;
      if ( v6 )
      {
        v6[2] = 0LL;
        *((_DWORD *)v6 + 8) = 1;
        *v6 = off_1805B6C20;
        v6[1] = off_1805B6C60;
        v6[3] = off_1805B6B60;
      }
      else
      {
        v7 = 0LL;
      }
      if ( v7 )
      {
        v4 = QISearch(v7, &stru_1805B7490, &stru_180623478, a2);
        sub_1800675F0((volatile signed __int32 *)v7);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return 1;
    }
  }
  return (unsigned int)v4;
}
