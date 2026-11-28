/*
 * XREFs of sub_180380C20 @ 0x180380C20
 * Callers:
 *     sub_1803801FC @ 0x1803801FC (sub_1803801FC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180380C20(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        int (__fastcall ***a4)(_QWORD, void *, void **),
        __int64 a5,
        IUnknown *punk,
        __int128 *a7,
        __int64 a8,
        int a9)
{
  int v9; // ebx
  __int128 v13; // xmm0
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+30h] [rbp-10h] BYREF

  v9 = 0;
  v13 = *a7;
  *(_QWORD *)(a1 + 120) = a8;
  *(_DWORD *)(a1 + 144) = a9;
  *(_OWORD *)(a1 + 104) = v13;
  if ( !punk
    || (v17 = 1,
        ppvOut = punk,
        sub_180018090((__int64 *)(a1 + 96)),
        v9 = sub_180022C38((__int64 *)(a1 + 96), (__int64)&iid, &ppvOut, &v17),
        v9 >= 0) )
  {
    if ( (**a4)(a4, &unk_18061A5B8, &ppvOut) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a1 + 128, a1 + 136);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( v9 >= 0 )
    {
      v9 = sub_18004BD04(a3, (__int64 *)(a1 + 64));
      if ( v9 >= 0 )
      {
        ppvOut = 0LL;
        v9 = IUnknown_QueryService(punk, &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
        if ( v9 >= 0 )
        {
          v9 = SHGetIDListFromObject((IUnknown *)ppvOut, (LPITEMIDLIST *)(a1 + 80));
          if ( v9 >= 0 )
          {
            if ( a5 )
            {
              v17 = 1;
              v16 = a5;
              sub_180018090((__int64 *)(a1 + 88));
              v9 = sub_180022C38((__int64 *)(a1 + 88), (__int64)&stru_18061F048, &v16, &v17);
            }
          }
        }
        sub_1800056F0((__int64 *)&ppvOut);
      }
    }
  }
  return (unsigned int)v9;
}
