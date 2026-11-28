/*
 * XREFs of sub_18058DC48 @ 0x18058DC48
 * Callers:
 *     sub_18058DD60 @ 0x18058DD60 (sub_18058DD60.c)
 * Callees:
 *     sub_18000B334 @ 0x18000B334 (sub_18000B334.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001F85C @ 0x18001F85C (sub_18001F85C.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 *     sub_18020E660 @ 0x18020E660 (sub_18020E660.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18058DC48(__int64 a1)
{
  __int64 v2; // rdi
  int LastError; // eax

  *(_QWORD *)a1 = off_1805AE488;
  *(_QWORD *)(a1 + 8) = off_1805AE448;
  *(_QWORD *)(a1 + 16) = off_1805AE400;
  v2 = a1 + 168;
  *(_QWORD *)(a1 + 168) = off_1805AE3F8;
  if ( *(_QWORD *)(a1 + 176) )
  {
    if ( !sub_18020E660(a1 + 168) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      sub_180202B44(LastError);
      __debugbreak();
    }
    *(_QWORD *)(v2 + 8) = 0LL;
  }
  sub_18001757C((__int64 *)(a1 + 152));
  sub_18001F85C(a1 + 96);
  sub_18000B334(a1 + 64);
  *(_DWORD *)(a1 + 52) = -1073741823;
  return sub_18001757C((__int64 *)(a1 + 40));
}
