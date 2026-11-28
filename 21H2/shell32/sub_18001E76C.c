/*
 * XREFs of sub_18001E76C @ 0x18001E76C
 * Callers:
 *     sub_18001E750 @ 0x18001E750 (sub_18001E750.c)
 *     sub_180513160 @ 0x180513160 (sub_180513160.c)
 *     sub_180513180 @ 0x180513180 (sub_180513180.c)
 *     sub_1805131A0 @ 0x1805131A0 (sub_1805131A0.c)
 *     sub_1805131C0 @ 0x1805131C0 (sub_1805131C0.c)
 *     sub_1805131E0 @ 0x1805131E0 (sub_1805131E0.c)
 *     sub_180513200 @ 0x180513200 (sub_180513200.c)
 *     sub_180513220 @ 0x180513220 (sub_180513220.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001E76C(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  if ( a2 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v7 = sub_180114470(48LL, &unk_180704D38);
    v8 = v7;
    if ( v7 )
    {
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_QWORD *)(v7 + 40) = 0LL;
      *(_DWORD *)(v7 + 24) = 1;
      *(_QWORD *)v7 = off_1805B2FC0;
      *(_QWORD *)(v7 + 16) = off_1805B2F68;
      *(_DWORD *)(v7 + 32) = a1;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v9;
}
