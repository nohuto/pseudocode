/*
 * XREFs of sub_1800B8F9C @ 0x1800B8F9C
 * Callers:
 *     sub_180082630 @ 0x180082630 (sub_180082630.c)
 *     sub_180093FF0 @ 0x180093FF0 (sub_180093FF0.c)
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     sub_1800B8F18 @ 0x1800B8F18 (sub_1800B8F18.c)
 *     sub_18024EC3C @ 0x18024EC3C (sub_18024EC3C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B8F9C(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rbx
  __int64 v6; // rax
  _DWORD *v7; // r8
  unsigned int v8; // edi

  v3 = 0LL;
  if ( a3 )
    goto LABEL_5;
  v6 = sub_180114470(64LL, &unk_180704D38);
  v7 = (_DWORD *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 32) = 0LL;
    *(_QWORD *)v6 = off_1805BE0E0;
    *(_QWORD *)(v6 + 8) = off_1805BE0C0;
    *(_QWORD *)(v6 + 16) = off_1805BE098;
    *(_DWORD *)(v6 + 24) = 1;
    *(_DWORD *)(v6 + 56) = 0;
    *(IID *)(v6 + 40) = stru_180625EE0;
  }
  else
  {
    v7 = 0LL;
  }
  v3 = v7;
  if ( v7 )
  {
LABEL_5:
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    if ( v3 )
    {
      if ( (int)--v3[6] <= 0 )
        sub_18011498C(v3);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
