/*
 * XREFs of sub_180085104 @ 0x180085104
 * Callers:
 *     sub_180084FE0 @ 0x180084FE0 (sub_180084FE0.c)
 * Callees:
 *     sub_18008517C @ 0x18008517C (sub_18008517C.c)
 *     sub_1800851C8 @ 0x1800851C8 (sub_1800851C8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180085104(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v4 = sub_180114470(64LL, &unk_180704D38);
  if ( v4 )
    v5 = sub_1800851C8(v4);
  else
    v5 = 0LL;
  v8 = v5;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 72LL))(a1, L"NoValidateFilenameChars");
    sub_18008517C(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
