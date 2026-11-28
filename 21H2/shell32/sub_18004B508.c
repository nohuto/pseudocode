/*
 * XREFs of sub_18004B508 @ 0x18004B508
 * Callers:
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     sub_18004AC58 @ 0x18004AC58 (sub_18004AC58.c)
 *     SHELL32_212 @ 0x1801FE360 (SHELL32_212.c)
 *     sub_180238060 @ 0x180238060 (sub_180238060.c)
 *     sub_180250464 @ 0x180250464 (sub_180250464.c)
 *     sub_180255240 @ 0x180255240 (sub_180255240.c)
 *     sub_180282398 @ 0x180282398 (sub_180282398.c)
 *     sub_18029AD70 @ 0x18029AD70 (sub_18029AD70.c)
 *     sub_18037EB70 @ 0x18037EB70 (sub_18037EB70.c)
 *     sub_18039A5FC @ 0x18039A5FC (sub_18039A5FC.c)
 *     sub_1803A6CAC @ 0x1803A6CAC (sub_1803A6CAC.c)
 *     sub_180435CD4 @ 0x180435CD4 (sub_180435CD4.c)
 *     sub_180437B18 @ 0x180437B18 (sub_180437B18.c)
 *     sub_1804B0DFC @ 0x1804B0DFC (sub_1804B0DFC.c)
 *     sub_180550A38 @ 0x180550A38 (sub_180550A38.c)
 *     sub_180585D60 @ 0x180585D60 (sub_180585D60.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004B508(LPCITEMIDLIST pidl, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  LPCITEMIDLIST v9[3]; // [rsp+40h] [rbp-18h] BYREF
  void *v10; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F0F8, &v10, v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64, LPCITEMIDLIST *, __int64, _QWORD, _QWORD *))(*(_QWORD *)v10 + 80LL))(
           v10,
           a2,
           1LL,
           v9,
           a3,
           0LL,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
